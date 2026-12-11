#pragma once
#include "unitysdk/unitysdk.h"

#define ZXING_BARCODEWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x15408AC0)

namespace ZXing
{
	inline static constexpr unsigned int BarcodeWriter_TypeDefinitionIndex = 58782;

	class BarcodeWriter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZXING_BARCODEWRITER__CTOR_OFFSET))(this);
		}
	};
}
