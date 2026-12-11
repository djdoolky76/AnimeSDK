#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePointIndex.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECREATUREPOINTINDEXARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xC139200)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECREATUREPOINTINDEXARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC139210)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECREATUREPOINTINDEXARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xC139050)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECREATUREPOINTINDEXARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xC139350)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECREATUREPOINTINDEXARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xC1391F0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECREATUREPOINTINDEXARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC139340)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableCreaturePointIndexArray_TypeDefinitionIndex = 11685;

	class HScriptVariableCreaturePointIndexArray
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::CreaturePointIndex>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECREATUREPOINTINDEXARRAY__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECREATUREPOINTINDEXARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::CreaturePointIndex>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::CreaturePointIndex>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECREATUREPOINTINDEXARRAY_GET_VALUE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECREATUREPOINTINDEXARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECREATUREPOINTINDEXARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::CreaturePointIndex>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::CreaturePointIndex>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECREATUREPOINTINDEXARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
