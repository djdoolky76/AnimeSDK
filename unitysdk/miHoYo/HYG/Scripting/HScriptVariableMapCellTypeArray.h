#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEMAPCELLTYPEARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x8938290)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEMAPCELLTYPEARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8938160)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEMAPCELLTYPEARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0x8937F70)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEMAPCELLTYPEARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x89382A0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEMAPCELLTYPEARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x8938150)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEMAPCELLTYPEARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8937F60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableMapCellTypeArray_TypeDefinitionIndex = 19786;

	class HScriptVariableMapCellTypeArray
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEMAPCELLTYPEARRAY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEMAPCELLTYPEARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEMAPCELLTYPEARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEMAPCELLTYPEARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEMAPCELLTYPEARRAY_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEMAPCELLTYPEARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
