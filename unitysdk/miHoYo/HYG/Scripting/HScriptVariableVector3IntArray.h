#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3INTARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xA3623F0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3INTARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA362430)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3INTARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xA362560)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3INTARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xA362410)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3INTARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xA362420)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3INTARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA362400)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableVector3IntArray_TypeDefinitionIndex = 24639;

	class HScriptVariableVector3IntArray
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Vector3Int>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3INTARRAY__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Vector3Int>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Vector3Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3INTARRAY_GET_VALUE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3INTARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::UnityEngine::Vector3Int>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3Int>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3INTARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3INTARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVECTOR3INTARRAY_INSTANTIATE_OFFSET))(this);
		}
	};
}
