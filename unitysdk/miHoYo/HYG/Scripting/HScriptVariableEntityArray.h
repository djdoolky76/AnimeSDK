#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class MirroredUnion; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENTITYARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xA4099A0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENTITYARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA409410)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENTITYARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xA409830)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENTITYARRAY_SETTOUNION_OFFSET UNITYSDK_OFFSET(0xA409550)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENTITYARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xA4093F0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENTITYARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xA409400)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENTITYARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA409820)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENTITYARRAY___IFIXBASEPROXY_SETTOUNION_OFFSET UNITYSDK_OFFSET(0xA409540)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableEntityArray_TypeDefinitionIndex = 24825;

	class HScriptVariableEntityArray
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENTITYARRAY__CTOR_OFFSET))(this);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENTITYARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENTITYARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_SetToUnion(::miHoYo::HYG::DataSharing::MirroredUnion* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::MirroredUnion*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENTITYARRAY___IFIXBASEPROXY_SETTOUNION_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENTITYARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENTITYARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENTITYARRAY_GET_VALUE_OFFSET))(this);
		}

		::System::Void SetToUnion(::miHoYo::HYG::DataSharing::MirroredUnion* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::MirroredUnion*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEENTITYARRAY_SETTOUNION_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
