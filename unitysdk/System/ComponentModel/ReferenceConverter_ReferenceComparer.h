#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::ComponentModel { class ReferenceConverter; }

#define SYSTEM_COMPONENTMODEL_REFERENCECONVERTER_REFERENCECOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x14A51E10)
#define SYSTEM_COMPONENTMODEL_REFERENCECONVERTER_REFERENCECOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x14A51AA0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int ReferenceConverter_ReferenceComparer_TypeDefinitionIndex = 50130;

	class ReferenceConverter_ReferenceComparer : public ::System::Object
	{
	public:
		::System::ComponentModel::ReferenceConverter* _converter; // 0x10

		::System::Void _ctor(::System::ComponentModel::ReferenceConverter* F91B945393ABE932)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ReferenceConverter*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFERENCECONVERTER_REFERENCECOMPARER__CTOR_OFFSET))(this, F91B945393ABE932);
		}

		::System::Int32 Compare(::System::Object* AACA74ED06A840F6, ::System::Object* F8BD032274645FEC)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFERENCECONVERTER_REFERENCECOMPARER_COMPARE_OFFSET))(this, AACA74ED06A840F6, F8BD032274645FEC);
		}
	};
}
