#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionHandle.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINTERACTIONHANDLEARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xA169AA0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINTERACTIONHANDLEARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA169C90)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINTERACTIONHANDLEARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xA169AD0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINTERACTIONHANDLEARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xA169AB0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINTERACTIONHANDLEARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xA169A90)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINTERACTIONHANDLEARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA169AC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableInteractionHandleArray_TypeDefinitionIndex = 23975;

	class HScriptVariableInteractionHandleArray
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::InteractionHandle>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINTERACTIONHANDLEARRAY__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::InteractionHandle>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::InteractionHandle>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINTERACTIONHANDLEARRAY_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::InteractionHandle>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::InteractionHandle>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINTERACTIONHANDLEARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINTERACTIONHANDLEARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINTERACTIONHANDLEARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINTERACTIONHANDLEARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
