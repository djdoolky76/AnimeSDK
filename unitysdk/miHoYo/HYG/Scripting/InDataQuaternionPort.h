#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xC5DC740)
#define MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xC5DC410)
#define MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT_GETCOMBINEDVALUE_OFFSET UNITYSDK_OFFSET(0xC5DCB00)
#define MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xC5DCD70)
#define MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xC5DC660)
#define MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT_GETPORTS_OFFSET UNITYSDK_OFFSET(0xC5DC540)
#define MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xC5DCAA0)
#define MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5DC920)
#define MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xC5DC840)
#define MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xC5DC730)
#define MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5DCA90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int InDataQuaternionPort_TypeDefinitionIndex = 13405;

	class InDataQuaternionPort
	{
	public:
		::UnityEngine::Vector3 _value; // 0x38
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* inDataX; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* inDataY; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* inDataZ; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT__CTOR_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT_CLONE_OFFSET))(this);
		}

		::System::Void set_Value(::UnityEngine::Quaternion E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::UnityEngine::Quaternion get_Value()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT_GET_VALUE_OFFSET))(this);
		}

		::UnityEngine::Quaternion GetCombinedValue(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT_GETCOMBINEDVALUE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAQUATERNIONPORT_GETPORTCOUNT_OFFSET))(this);
		}
	};
}
