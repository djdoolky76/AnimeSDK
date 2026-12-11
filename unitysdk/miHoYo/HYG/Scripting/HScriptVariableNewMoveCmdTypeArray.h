#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLENEWMOVECMDTYPEARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xD3EC8C0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLENEWMOVECMDTYPEARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3ECAE0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLENEWMOVECMDTYPEARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xD3EC8E0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLENEWMOVECMDTYPEARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xD3ECAD0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLENEWMOVECMDTYPEARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xD3ECAC0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLENEWMOVECMDTYPEARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3EC8D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableNewMoveCmdTypeArray_TypeDefinitionIndex = 18364;

	class HScriptVariableNewMoveCmdTypeArray
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::NewMoveCmdType>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLENEWMOVECMDTYPEARRAY__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::NewMoveCmdType>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::NewMoveCmdType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLENEWMOVECMDTYPEARRAY_GET_VALUE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLENEWMOVECMDTYPEARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLENEWMOVECMDTYPEARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::NewMoveCmdType>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::NewMoveCmdType>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLENEWMOVECMDTYPEARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLENEWMOVECMDTYPEARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
