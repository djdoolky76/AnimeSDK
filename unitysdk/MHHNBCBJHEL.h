#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MHHNBCBJHEL_CMBNGPDAJGI_OFFSET UNITYSDK_OFFSET(0x1D9F8D20)
#define MHHNBCBJHEL_ENNHPHONDPL_OFFSET UNITYSDK_OFFSET(0x1D9F8D60)
#define MHHNBCBJHEL_FDJIOJLOFDK_OFFSET UNITYSDK_OFFSET(0x1D9F8DA0)
#define MHHNBCBJHEL_JOPGBDKIHDA_OFFSET UNITYSDK_OFFSET(0x1D9F8E60)
#define MHHNBCBJHEL_LPCLCFPPLBB_OFFSET UNITYSDK_OFFSET(0x1D9F8DE0)
#define MHHNBCBJHEL_MOBMIHJJFGA_OFFSET UNITYSDK_OFFSET(0x1D9F8CE0)

inline static constexpr unsigned int MHHNBCBJHEL_TypeDefinitionIndex = 94540;

class MHHNBCBJHEL : public ::System::Object
{
public:
	static ::System::Boolean MOBMIHJJFGA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MHHNBCBJHEL_MOBMIHJJFGA_OFFSET))();
	}

	static ::System::String* CMBNGPDAJGI()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MHHNBCBJHEL_CMBNGPDAJGI_OFFSET))();
	}

	static ::System::Boolean ENNHPHONDPL()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MHHNBCBJHEL_ENNHPHONDPL_OFFSET))();
	}

	static ::System::Boolean FDJIOJLOFDK()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MHHNBCBJHEL_FDJIOJLOFDK_OFFSET))();
	}

	static ::System::Boolean LPCLCFPPLBB(::System::String* LEALEFJEBFJ)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MHHNBCBJHEL_LPCLCFPPLBB_OFFSET))(LEALEFJEBFJ);
	}

	static ::System::String* JOPGBDKIHDA()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MHHNBCBJHEL_JOPGBDKIHDA_OFFSET))();
	}
};
