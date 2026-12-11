#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace XLua { class LuaTable; }

#define MIHOYO_HYG_LUABRIDGE_CSBURIEDPOINTREPORTMANAGERUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xD472130)
#define MIHOYO_HYG_LUABRIDGE_CSBURIEDPOINTREPORTMANAGERUTIL_REPORTACTIONFROMLUATABLE_OFFSET UNITYSDK_OFFSET(0xD472260)
#define MIHOYO_HYG_LUABRIDGE_CSBURIEDPOINTREPORTMANAGERUTIL_REPORTDIALOGTEXTEND_OFFSET UNITYSDK_OFFSET(0xD471FA0)
#define MIHOYO_HYG_LUABRIDGE_CSBURIEDPOINTREPORTMANAGERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xD471F90)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsBuriedPointReportManagerUtil_TypeDefinitionIndex = 18575;

	class CsBuriedPointReportManagerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBURIEDPOINTREPORTMANAGERUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void ReportDialogTextEnd(::System::UInt64 E87A1145560CBD67, ::System::String* ACEE1142FD700270, ::System::String* BCBDC8B54249E3F2, ::System::Boolean EFC7A20755464394, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::String*, ::System::String*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBURIEDPOINTREPORTMANAGERUTIL_REPORTDIALOGTEXTEND_OFFSET))(E87A1145560CBD67, ACEE1142FD700270, BCBDC8B54249E3F2, EFC7A20755464394, AFD5C6E23FE127FA);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBURIEDPOINTREPORTMANAGERUTIL_ISNULL_OFFSET))();
		}

		static ::System::Void ReportActionFromLuaTable(::System::Int32 F91819856C862CCF, ::System::String* A0CD89DCE564CE57, ::XLua::LuaTable* A86B0F7BB5D82316)
		{
			return ((::System::Void(*)(::System::Int32, ::System::String*, ::XLua::LuaTable*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBURIEDPOINTREPORTMANAGERUTIL_REPORTACTIONFROMLUATABLE_OFFSET))(F91819856C862CCF, A0CD89DCE564CE57, A86B0F7BB5D82316);
		}
	};
}
