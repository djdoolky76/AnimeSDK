#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::ExcelData { class FurSecondClassifyInfo; }

#define MIHOYO_HYG_EXCELDATA_FURFIRSTCLASSIFYINFO_ADDSECONDCLASSIFYINFO_OFFSET UNITYSDK_OFFSET(0x7058D20)
#define MIHOYO_HYG_EXCELDATA_FURFIRSTCLASSIFYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7058ED0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int FurFirstClassifyInfo_TypeDefinitionIndex = 35546;

	class FurFirstClassifyInfo : public ::System::Object
	{
	public:
		::System::String* iconPath; // 0x10
		::System::String* id; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::FurSecondClassifyInfo*>* secondClassifyInfos; // 0x20
		::System::String* name; // 0x28
		::System::UInt32 tagId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_FURFIRSTCLASSIFYINFO__CTOR_OFFSET))(this);
		}

		::System::Void AddSecondClassifyInfo(::System::String* F91819856C862CCF, ::System::String* E72BDBB74FF9E4A2, ::System::String* F0ABFA72CC31B7F4, ::System::Boolean E6BAF2395587CB23, ::System::Boolean A561114A9C80F622, ::System::Boolean EDC920B027005324)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_FURFIRSTCLASSIFYINFO_ADDSECONDCLASSIFYINFO_OFFSET))(this, F91819856C862CCF, E72BDBB74FF9E4A2, F0ABFA72CC31B7F4, E6BAF2395587CB23, A561114A9C80F622, EDC920B027005324);
		}
	};
}
