#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::ComponentModel { class CultureInfoConverter; }

#define SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_CULTURECOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x146419E0)
#define SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_CULTURECOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x14640D50)

namespace System::ComponentModel
{
	inline static constexpr unsigned int CultureInfoConverter_CultureComparer_TypeDefinitionIndex = 49704;

	class CultureInfoConverter_CultureComparer : public ::System::Object
	{
	public:
		::System::ComponentModel::CultureInfoConverter* _converter; // 0x10

		::System::Void _ctor(::System::ComponentModel::CultureInfoConverter* A98F78E242DE9DDE)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::CultureInfoConverter*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_CULTURECOMPARER__CTOR_OFFSET))(this, A98F78E242DE9DDE);
		}

		::System::Int32 Compare(::System::Object* AACA74ED06A840F6, ::System::Object* F8BD032274645FEC)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CULTUREINFOCONVERTER_CULTURECOMPARER_COMPARE_OFFSET))(this, AACA74ED06A840F6, F8BD032274645FEC);
		}
	};
}
