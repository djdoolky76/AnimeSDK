#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_LUABRIDGE_CSNLPMODULEUTIL_CLEARALLCB_OFFSET UNITYSDK_OFFSET(0xA88A070)
#define MIHOYO_HYG_LUABRIDGE_CSNLPMODULEUTIL_CLEARCB_OFFSET UNITYSDK_OFFSET(0xA889F00)
#define MIHOYO_HYG_LUABRIDGE_CSNLPMODULEUTIL_GETNLPRESULT_OFFSET UNITYSDK_OFFSET(0xA88A1D0)
#define MIHOYO_HYG_LUABRIDGE_CSNLPMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xA889DB0)
#define MIHOYO_HYG_LUABRIDGE_CSNLPMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xA88A360)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsNLPModuleUtil_TypeDefinitionIndex = 3362;

	class CsNLPModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNLPMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNLPMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::Void ClearCb(::System::Int32 B6D29A0189112A97)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNLPMODULEUTIL_CLEARCB_OFFSET))(B6D29A0189112A97);
		}

		static ::System::Void ClearAllCb()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNLPMODULEUTIL_CLEARALLCB_OFFSET))();
		}

		static ::System::Int32 GetNLPResult(::System::String* A4F77F67D85541F1, ::System::Int32 BF5A6931772DE230, ::System::Action_1<::System::Object*>* BF13A1A710717AD3)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNLPMODULEUTIL_GETNLPRESULT_OFFSET))(A4F77F67D85541F1, BF5A6931772DE230, BF13A1A710717AD3);
		}
	};
}
