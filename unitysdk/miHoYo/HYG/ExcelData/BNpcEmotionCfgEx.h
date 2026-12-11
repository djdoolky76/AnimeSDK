#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCEMOTIONCFGEX_GET_IDS_OFFSET UNITYSDK_OFFSET(0x66DA300)
#define MIHOYO_HYG_EXCELDATA_BNPCEMOTIONCFGEX_GET_TAGS_OFFSET UNITYSDK_OFFSET(0x66D9F10)
#define MIHOYO_HYG_EXCELDATA_BNPCEMOTIONCFGEX__CCTOR_OFFSET UNITYSDK_OFFSET(0x66DA270)
#define MIHOYO_HYG_EXCELDATA_BNPCEMOTIONCFGEX__CTOR_OFFSET UNITYSDK_OFFSET(0x66D9F00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcEmotionCfgEx_TypeDefinitionIndex = 31096;

	class BNpcEmotionCfgEx
	{
	public:
		static ::Il2CppArray<::System::Char>** StaticGet_IdSeparators()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(BNpcEmotionCfgEx_TypeDefinitionIndex)->GetStaticField(0x16858, 2);
		}
		::System::Collections::Generic::List_1<::System::UInt32>* _tags; // 0x20
		::System::Collections::Generic::List_1<::System::UInt32>* _ids; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCEMOTIONCFGEX__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCEMOTIONCFGEX__CCTOR_OFFSET))();
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_Tags()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCEMOTIONCFGEX_GET_TAGS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_Ids()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCEMOTIONCFGEX_GET_IDS_OFFSET))(this);
		}
	};
}
