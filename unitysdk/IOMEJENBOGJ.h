#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IOMEJENBOGJ_CGMOMPFKJAA_OFFSET UNITYSDK_OFFSET(0x1E52BF60)
#define IOMEJENBOGJ_MACJGCKJIFL_OFFSET UNITYSDK_OFFSET(0x1E54E380)
#define IOMEJENBOGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1E54E370)

inline static constexpr unsigned int IOMEJENBOGJ_TypeDefinitionIndex = 35709;

class IOMEJENBOGJ : public ::System::Object
{
public:
	static ::System::UInt64* StaticGet_MJJGJAOJEOE()
	{
		return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(IOMEJENBOGJ_TypeDefinitionIndex)->GetStaticField(0x9050);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMEJENBOGJ__CTOR_OFFSET))(this);
	}

	static ::System::UInt64 CGMOMPFKJAA()
	{
		return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + IOMEJENBOGJ_CGMOMPFKJAA_OFFSET))();
	}

	static ::System::UInt64 MACJGCKJIFL()
	{
		return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + IOMEJENBOGJ_MACJGCKJIFL_OFFSET))();
	}
};
