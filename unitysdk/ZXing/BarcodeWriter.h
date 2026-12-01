#pragma once
#include "unitysdk/unitysdk.h"

#define ZXING_BARCODEWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D79BD80)

namespace ZXing
{
	inline static constexpr unsigned int BarcodeWriter_TypeDefinitionIndex = 19173;

	class BarcodeWriter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZXING_BARCODEWRITER__CTOR_OFFSET))(this);
		}
	};
}
