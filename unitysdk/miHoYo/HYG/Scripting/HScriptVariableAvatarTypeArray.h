#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEAVATARTYPEARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xCC8F2C0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEAVATARTYPEARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC8EFA0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEAVATARTYPEARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xCC8F0D0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEAVATARTYPEARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xCC8EF80)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEAVATARTYPEARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xCC8F2B0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEAVATARTYPEARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC8EF90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableAvatarTypeArray_TypeDefinitionIndex = 15876;

	class HScriptVariableAvatarTypeArray
	{
	public:
		::System::Collections::Generic::List_1<::AvatarType>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEAVATARTYPEARRAY__CTOR_OFFSET))(this);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::AvatarType>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AvatarType>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEAVATARTYPEARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEAVATARTYPEARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEAVATARTYPEARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEAVATARTYPEARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::AvatarType>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::AvatarType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEAVATARTYPEARRAY_GET_VALUE_OFFSET))(this);
		}
	};
}
