#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3ARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xB2C9C70)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3ARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2C9B40)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3ARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xB2C9C80)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3ARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xB2C9E10)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xB2C9DF0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3ARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2C9E00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableVector3Array_TypeDefinitionIndex = 6971;

	class HScriptVariableVector3Array
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3ARRAY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3ARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3ARRAY_GET_VALUE_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3ARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3ARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3ARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
