#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/AnimatorCullingMode.h"

class DKDEPLEBEDP;
namespace MoleMole::Battle { class Entity; }

#define CELDGFPMKIB_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x126E5630)
#define CELDGFPMKIB_KIMBDLDCAJJ_1_OFFSET UNITYSDK_OFFSET(0x126E58A0)
#define CELDGFPMKIB_KIMBDLDCAJJ_OFFSET UNITYSDK_OFFSET(0x126E5720)
#define CELDGFPMKIB_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x126E56C0)
#define CELDGFPMKIB__CTOR_OFFSET UNITYSDK_OFFSET(0x126E5620)

inline static constexpr unsigned int CELDGFPMKIB_TypeDefinitionIndex = 60708;

class CELDGFPMKIB : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10
	::DKDEPLEBEDP* MJBGFEIAHBP; // 0x18
	::System::Int32 DFFDADIHAHJ; // 0x20
	::System::Int32 ACLPLFDJBAI; // 0x24
	::UnityEngine::AnimatorCullingMode GPEEPDDCIHN; // 0x28
	::System::UInt32 HJCGMCBJIIM; // 0x2C
	::System::Boolean IGLGPFJIFOK; // 0x30
	::System::Byte _padding0[0x3];
	::MoleMole::Config::EntityType GIFOCLMAOPI; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELDGFPMKIB__CTOR_OFFSET))(this);
	}

	static ::CELDGFPMKIB* FMPEKGHEDAM()
	{
		return ((::CELDGFPMKIB*(*)())((::PBYTE)hIl2Cpp + CELDGFPMKIB_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELDGFPMKIB_OCBKAGJIFII_OFFSET))(this);
	}

	static ::System::Void KIMBDLDCAJJ(::CELDGFPMKIB*& LPOMFCFBEPI)
	{
		return ((::System::Void(*)(::CELDGFPMKIB*&))((::PBYTE)hIl2Cpp + CELDGFPMKIB_KIMBDLDCAJJ_OFFSET))(LPOMFCFBEPI);
	}

	static ::System::Void KIMBDLDCAJJ_1(::CELDGFPMKIB* LPOMFCFBEPI)
	{
		return ((::System::Void(*)(::CELDGFPMKIB*))((::PBYTE)hIl2Cpp + CELDGFPMKIB_KIMBDLDCAJJ_1_OFFSET))(LPOMFCFBEPI);
	}
};
