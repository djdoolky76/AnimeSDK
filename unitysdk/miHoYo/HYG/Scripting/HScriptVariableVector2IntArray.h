#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR2INTARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xB992640)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR2INTARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB992370)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR2INTARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xB9924A0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR2INTARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xB992350)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR2INTARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xB992360)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR2INTARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB992630)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableVector2IntArray_TypeDefinitionIndex = 982;

	class HScriptVariableVector2IntArray
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR2INTARRAY__CTOR_OFFSET))(this);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR2INTARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR2INTARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR2INTARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR2INTARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR2INTARRAY_GET_VALUE_OFFSET))(this);
		}
	};
}
