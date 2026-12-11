#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class MirroredUnion; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTAGARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x8DAD1F0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTAGARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8DAD200)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTAGARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0x8DAD5F0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTAGARRAY_SETTOUNION_OFFSET UNITYSDK_OFFSET(0x8DAD360)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTAGARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x8DAD760)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTAGARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x8DAD330)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTAGARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8DAD340)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTAGARRAY___IFIXBASEPROXY_SETTOUNION_OFFSET UNITYSDK_OFFSET(0x8DAD350)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableGameplayTagArray_TypeDefinitionIndex = 21281;

	class HScriptVariableGameplayTagArray
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTAGARRAY__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTAGARRAY_GET_VALUE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTAGARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTAGARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_SetToUnion(::miHoYo::HYG::DataSharing::MirroredUnion* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::MirroredUnion*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTAGARRAY___IFIXBASEPROXY_SETTOUNION_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SetToUnion(::miHoYo::HYG::DataSharing::MirroredUnion* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::MirroredUnion*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTAGARRAY_SETTOUNION_OFFSET))(this, AB86B43DFE29D347);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTAGARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTAGARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
