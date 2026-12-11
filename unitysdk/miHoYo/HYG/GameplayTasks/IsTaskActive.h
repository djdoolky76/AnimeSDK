#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskHandle.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_GAMEPLAYTASKS_ISTASKACTIVE_CLONE_OFFSET UNITYSDK_OFFSET(0x9A8F600)
#define MIHOYO_HYG_GAMEPLAYTASKS_ISTASKACTIVE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x9A8EDC0)
#define MIHOYO_HYG_GAMEPLAYTASKS_ISTASKACTIVE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x9A8F440)
#define MIHOYO_HYG_GAMEPLAYTASKS_ISTASKACTIVE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x9A8F1A0)
#define MIHOYO_HYG_GAMEPLAYTASKS_ISTASKACTIVE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x9A8EEF0)
#define MIHOYO_HYG_GAMEPLAYTASKS_ISTASKACTIVE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9A8F260)
#define MIHOYO_HYG_GAMEPLAYTASKS_ISTASKACTIVE_ISTASKHANDLEACTIVE_OFFSET UNITYSDK_OFFSET(0x9A8EFF0)
#define MIHOYO_HYG_GAMEPLAYTASKS_ISTASKACTIVE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0x9A8F380)
#define MIHOYO_HYG_GAMEPLAYTASKS_ISTASKACTIVE__CTOR_OFFSET UNITYSDK_OFFSET(0x9A8F180)
#define MIHOYO_HYG_GAMEPLAYTASKS_ISTASKACTIVE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9A8F190)

namespace miHoYo::HYG::GameplayTasks
{
	inline static constexpr unsigned int IsTaskActive_TypeDefinitionIndex = 2198;

	class IsTaskActive : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle>* inDataTaskHandle; // 0x28
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outDataIsActive; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_ISTASKACTIVE__CTOR_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_ISTASKACTIVE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_ISTASKACTIVE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Boolean IsTaskHandleActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_ISTASKACTIVE_ISTASKHANDLEACTIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_ISTASKACTIVE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_ISTASKACTIVE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_ISTASKACTIVE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_ISTASKACTIVE_ONEVALUATED_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_ISTASKACTIVE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_ISTASKACTIVE_CLONE_OFFSET))(this);
		}
	};
}
