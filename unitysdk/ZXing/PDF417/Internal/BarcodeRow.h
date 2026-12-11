#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ZXING_PDF417_INTERNAL_BARCODEROW_ADDBAR_OFFSET UNITYSDK_OFFSET(0x153C8F40)
#define ZXING_PDF417_INTERNAL_BARCODEROW_GETSCALEDROW_OFFSET UNITYSDK_OFFSET(0x153C8FD0)
#define ZXING_PDF417_INTERNAL_BARCODEROW_SET_OFFSET UNITYSDK_OFFSET(0x153C8F90)
#define ZXING_PDF417_INTERNAL_BARCODEROW__CTOR_OFFSET UNITYSDK_OFFSET(0x153C9090)

namespace ZXing::PDF417::Internal
{
	inline static constexpr unsigned int BarcodeRow_TypeDefinitionIndex = 58662;

	class BarcodeRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::SByte>* row; // 0x10
		::System::Int32 currentLocation; // 0x18

		::System::Void _ctor(::System::Int32 A3E33A54D93E6797)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_PDF417_INTERNAL_BARCODEROW__CTOR_OFFSET))(this, A3E33A54D93E6797);
		}

		::System::Void addBar(::System::Boolean B3F576DE939E39E9, ::System::Int32 A3E33A54D93E6797)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_PDF417_INTERNAL_BARCODEROW_ADDBAR_OFFSET))(this, B3F576DE939E39E9, A3E33A54D93E6797);
		}

		::System::Void set(::System::Int32 EFF1A49B2A0B062F, ::System::Boolean B3F576DE939E39E9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + ZXING_PDF417_INTERNAL_BARCODEROW_SET_OFFSET))(this, EFF1A49B2A0B062F, B3F576DE939E39E9);
		}

		::Il2CppArray<::System::SByte>* getScaledRow(::System::Int32 BE6B880A8A179B1B)
		{
			return ((::Il2CppArray<::System::SByte>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_PDF417_INTERNAL_BARCODEROW_GETSCALEDROW_OFFSET))(this, BE6B880A8A179B1B);
		}
	};
}
