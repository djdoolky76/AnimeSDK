#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_GLOBALPADDINGDATA_CAKIPEMENFC_OFFSET UNITYSDK_OFFSET(0x16486020)
#define MOLEMOLE_GLOBALPADDINGDATA_JBGFBODDLOG_OFFSET UNITYSDK_OFFSET(0x164860C0)
#define MOLEMOLE_GLOBALPADDINGDATA_KJOKNJJOGHH_OFFSET UNITYSDK_OFFSET(0x16485F80)
#define MOLEMOLE_GLOBALPADDINGDATA_PAPCFHDEOCL_OFFSET UNITYSDK_OFFSET(0x16485ED0)
#define MOLEMOLE_GLOBALPADDINGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x16485EC0)

namespace MoleMole
{
	inline static constexpr unsigned int GlobalPaddingData_TypeDefinitionIndex = 94054;

	class GlobalPaddingData : public ::System::Object
	{
	public:
		::System::Int32 top; // 0x10
		::System::Int32 bottom; // 0x14
		::System::Int32 left; // 0x18
		::System::Int32 right; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GLOBALPADDINGDATA__CTOR_OFFSET))(this);
		}

		::System::Single PAPCFHDEOCL(::System::Int32 PBOBGKAANBB, ::System::Int32 EHADDBLCBOF)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GLOBALPADDINGDATA_PAPCFHDEOCL_OFFSET))(this, PBOBGKAANBB, EHADDBLCBOF);
		}

		::System::Single KJOKNJJOGHH(::System::Int32 PBOBGKAANBB, ::System::Int32 EHADDBLCBOF)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GLOBALPADDINGDATA_KJOKNJJOGHH_OFFSET))(this, PBOBGKAANBB, EHADDBLCBOF);
		}

		::System::Single CAKIPEMENFC(::System::Int32 PBOBGKAANBB, ::System::Int32 EHADDBLCBOF)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GLOBALPADDINGDATA_CAKIPEMENFC_OFFSET))(this, PBOBGKAANBB, EHADDBLCBOF);
		}

		::System::Single JBGFBODDLOG(::System::Int32 PBOBGKAANBB, ::System::Int32 EHADDBLCBOF)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GLOBALPADDINGDATA_JBGFBODDLOG_OFFSET))(this, PBOBGKAANBB, EHADDBLCBOF);
		}
	};
}
