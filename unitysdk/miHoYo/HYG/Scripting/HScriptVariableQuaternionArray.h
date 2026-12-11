#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEQUATERNIONARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xAB84F00)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEQUATERNIONARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB84C20)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEQUATERNIONARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xAB84D50)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEQUATERNIONARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xAB84EF0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEQUATERNIONARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xAB84EE0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEQUATERNIONARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB84C10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableQuaternionArray_TypeDefinitionIndex = 4340;

	class HScriptVariableQuaternionArray
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Quaternion>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEQUATERNIONARRAY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEQUATERNIONARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEQUATERNIONARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEQUATERNIONARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::UnityEngine::Quaternion>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Quaternion>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEQUATERNIONARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Quaternion>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Quaternion>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEQUATERNIONARRAY_GET_VALUE_OFFSET))(this);
		}
	};
}
