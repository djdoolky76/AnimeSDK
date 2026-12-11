#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F3C36CFC0A5336DF.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class InDataGameplayEventDataPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE_CLONE_OFFSET UNITYSDK_OFFSET(0xCE2C860)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xCE2CD10)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xCE2C940)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xCE2C170)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xCE2CBC0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xCE2C520)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE2C6B0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xCE2CB00)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE2C6A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xCE2C840)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xCE2C160)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xCE2C850)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xCE2CD00)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xCE2CCD0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE2CCF0)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int TryActivateAbilityByNameNode_TypeDefinitionIndex = 16440;

	class TryActivateAbilityByNameNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outDataActivateSuccess; // 0x38
		::miHoYo::HYG::Scripting::InDataEntityPort* inDataEntity; // 0x40
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* inDataTriggerByEvent; // 0x48
		::miHoYo::HYG::Scripting::InDataGameplayEventDataPort* inDataTriggerEventData; // 0x50
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle>* outDataAbilityHandle; // 0x58
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::String*>* inDataAbilityName; // 0x60
		::F3C36CFC0A5336DF _abilityActivationResult; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE_CLONE_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TRYACTIVATEABILITYBYNAMENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}
	};
}
