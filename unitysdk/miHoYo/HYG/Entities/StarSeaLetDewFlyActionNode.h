#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xC131890)
#define MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xC1313C0)
#define MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xC131560)
#define MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xC1319A0)
#define MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xC1312C0)
#define MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xC131150)
#define MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC131700)
#define MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xC131CE0)
#define MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC131550)
#define MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xC131D80)
#define MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xC131D90)
#define MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xC131140)
#define MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xC131870)
#define MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xC131540)
#define MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC131CD0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int StarSeaLetDewFlyActionNode_TypeDefinitionIndex = 11670;

	class StarSeaLetDewFlyActionNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataVector3Port* spawnPos; // 0x38
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* addHeight; // 0x40
		::miHoYo::HYG::Scripting::InDataEntityPort* dew; // 0x48
		::miHoYo::HYG::Scripting::InDataVector3Port* targetPos; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* flyTime; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE__CTOR_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEALETDEWFLYACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}
	};
}
