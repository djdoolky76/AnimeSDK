#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define F88B4FC5BFF51C28_AF3AF29B2E0EEC4D_OFFSET UNITYSDK_OFFSET(0xAB9E490)
#define F88B4FC5BFF51C28_BBB11A1B5B1D0DAC_OFFSET UNITYSDK_OFFSET(0xAB9E5F0)
#define F88B4FC5BFF51C28_E327CEDDF219CCC7_OFFSET UNITYSDK_OFFSET(0xAB9E800)
#define F88B4FC5BFF51C28_EACA80F12FA5DAF1_OFFSET UNITYSDK_OFFSET(0xAB9E730)

inline static constexpr unsigned int F88B4FC5BFF51C28_TypeDefinitionIndex = 4384;

class F88B4FC5BFF51C28 : public ::System::Object
{
public:
	// static const ::System::UInt32 FAAC50F81A8CBD67 = 0x811C9DC5; // 0x0
	// static const ::System::UInt32 A1C9CF78DA285364 = 0x1000193; // 0x0
	// static const ::System::Int32 B6D19E600245C3D6 = 0xFEFF; // 0x0

	static ::System::String* AF3AF29B2E0EEC4D(::System::String* F26414C46C419C55)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + F88B4FC5BFF51C28_AF3AF29B2E0EEC4D_OFFSET))(F26414C46C419C55);
	}

	static ::Il2CppArray<::System::Byte>* BBB11A1B5B1D0DAC(::System::String* EE7BAD7D08F5004D)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::System::String*))((::PBYTE)hIl2Cpp + F88B4FC5BFF51C28_BBB11A1B5B1D0DAC_OFFSET))(EE7BAD7D08F5004D);
	}

	static ::System::UInt32 EACA80F12FA5DAF1(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
	{
		return ((::System::UInt32(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + F88B4FC5BFF51C28_EACA80F12FA5DAF1_OFFSET))(E3FEC88589E9A39C);
	}

	static ::System::UInt32 E327CEDDF219CCC7(::System::String* EE7BAD7D08F5004D)
	{
		return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + F88B4FC5BFF51C28_E327CEDDF219CCC7_OFFSET))(EE7BAD7D08F5004D);
	}
};
