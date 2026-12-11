#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptVariableTypeCategory.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEINFO_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x85F28B0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEINFO_GET_HASHABLE_OFFSET UNITYSDK_OFFSET(0x85F2830)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEINFO_GET_TYPENAME_OFFSET UNITYSDK_OFFSET(0x85F25B0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85F25C0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x85F26E0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x85F28C0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEINFO___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x85F2840)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableTypeInfo_TypeDefinitionIndex = 193;

	struct alignas(8) HScriptVariableTypeInfo
	{
		::System::String* _typeName; // 0x10
		::System::Boolean _hashable; // 0x18
		::miHoYo::HYG::Scripting::HScriptVariableTypeCategory _category; // 0x19

		::System::Void _ctor(::System::String* F4332CE61B24CE2F, ::System::Boolean E3C568E6B46DFB10, ::miHoYo::HYG::Scripting::HScriptVariableTypeCategory AF949F9195C8A1B0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::miHoYo::HYG::Scripting::HScriptVariableTypeCategory))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEINFO__CTOR_OFFSET))(this, F4332CE61B24CE2F, E3C568E6B46DFB10, AF949F9195C8A1B0);
		}

		::System::String* get_TypeName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEINFO_GET_TYPENAME_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_Hashable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEINFO_GET_HASHABLE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEINFO___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::HScriptVariableTypeCategory get_Category()
		{
			return ((::miHoYo::HYG::Scripting::HScriptVariableTypeCategory(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETYPEINFO_GET_CATEGORY_OFFSET))(this);
		}
	};
}
