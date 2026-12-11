#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENDPLAYREASONARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xC782AC0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENDPLAYREASONARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC782990)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENDPLAYREASONARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xC782780)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENDPLAYREASONARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xC782980)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENDPLAYREASONARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xC782960)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENDPLAYREASONARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC782970)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableEndPlayReasonArray_TypeDefinitionIndex = 14154;

	class HScriptVariableEndPlayReasonArray
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::EndPlayReason>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENDPLAYREASONARRAY__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENDPLAYREASONARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENDPLAYREASONARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::EndPlayReason>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::EndPlayReason>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENDPLAYREASONARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENDPLAYREASONARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::EndPlayReason>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::EndPlayReason>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENDPLAYREASONARRAY_GET_VALUE_OFFSET))(this);
		}
	};
}
