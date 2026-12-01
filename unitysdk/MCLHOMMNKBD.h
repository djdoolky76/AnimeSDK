#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJGNAFFBKNK;
class MHKMFHOPIHO;

#define MCLHOMMNKBD_AEEKCLEDOAN_OFFSET UNITYSDK_OFFSET(0x12E86CB0)
#define MCLHOMMNKBD__CTOR_OFFSET UNITYSDK_OFFSET(0x12E86CA0)

inline static constexpr unsigned int MCLHOMMNKBD_TypeDefinitionIndex = 82249;

class MCLHOMMNKBD : public ::System::Object
{
public:
	::CJGNAFFBKNK* AFACBIIEKFL; // 0x10
	::MHKMFHOPIHO* OIMKIBMLPCM; // 0x18

	::System::Void _ctor(::CJGNAFFBKNK* CBNAHFJMFJE, ::MHKMFHOPIHO* GKPGHBACIDI)
	{
		return ((::System::Void(*)(::PVOID, ::CJGNAFFBKNK*, ::MHKMFHOPIHO*))((::PBYTE)hIl2Cpp + MCLHOMMNKBD__CTOR_OFFSET))(this, CBNAHFJMFJE, GKPGHBACIDI);
	}

	static ::System::Boolean AEEKCLEDOAN(::MCLHOMMNKBD* ELHNJEIOAJK, ::MCLHOMMNKBD* CGHIFLPNBPN)
	{
		return ((::System::Boolean(*)(::MCLHOMMNKBD*, ::MCLHOMMNKBD*))((::PBYTE)hIl2Cpp + MCLHOMMNKBD_AEEKCLEDOAN_OFFSET))(ELHNJEIOAJK, CGHIFLPNBPN);
	}
};
