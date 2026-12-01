#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOKLONFKPAL.h"
#include "unitysdk/System/Object.h"

class BBIMPACGOEO;
class HLFEPMGOHPD;
class IMNBIAPEPBF;
class MMJBHPLHKIB;
namespace MoleMole { class MonoGamepadBaseList; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FNIMDGKAIEF_AHJPPKICFEF_OFFSET UNITYSDK_OFFSET(0x19884860)
#define FNIMDGKAIEF_APLLHNOBCCN_OFFSET UNITYSDK_OFFSET(0x19883D90)
#define FNIMDGKAIEF_BJHFGIJEPGH_OFFSET UNITYSDK_OFFSET(0x19883E70)
#define FNIMDGKAIEF_BNINPJKBPNA_OFFSET UNITYSDK_OFFSET(0x19885000)
#define FNIMDGKAIEF_FLJLDDDHENN_OFFSET UNITYSDK_OFFSET(0x19884DC0)
#define FNIMDGKAIEF_HPHKOFCEDBP_OFFSET UNITYSDK_OFFSET(0x19884B80)
#define FNIMDGKAIEF_PNALOOJHBCD_OFFSET UNITYSDK_OFFSET(0x19884380)
#define FNIMDGKAIEF__CTOR_OFFSET UNITYSDK_OFFSET(0x19883DE0)

inline static constexpr unsigned int FNIMDGKAIEF_TypeDefinitionIndex = 39847;

class FNIMDGKAIEF : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::MoleMole::MonoGamepadBaseList*, ::System::Collections::Generic::List_1<::IMNBIAPEPBF*>*>* KAKBMAIEPLF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNIMDGKAIEF__CTOR_OFFSET))(this);
	}

	::System::Boolean APLLHNOBCCN(::MMJBHPLHKIB* HEIOCNHEOIL, ::BBIMPACGOEO* OJLOONGOLAH)
	{
		return ((::System::Boolean(*)(::PVOID, ::MMJBHPLHKIB*, ::BBIMPACGOEO*))((::PBYTE)hIl2Cpp + FNIMDGKAIEF_APLLHNOBCCN_OFFSET))(this, HEIOCNHEOIL, OJLOONGOLAH);
	}

	::System::Boolean BJHFGIJEPGH(::MMJBHPLHKIB* HEIOCNHEOIL, ::BBIMPACGOEO* OJLOONGOLAH)
	{
		return ((::System::Boolean(*)(::PVOID, ::MMJBHPLHKIB*, ::BBIMPACGOEO*))((::PBYTE)hIl2Cpp + FNIMDGKAIEF_BJHFGIJEPGH_OFFSET))(this, HEIOCNHEOIL, OJLOONGOLAH);
	}

	::System::Void AHJPPKICFEF(::MoleMole::MonoGamepadBaseList* KBOLAOHHOPB, ::MoleMole::MonoGamepadBaseList* KDGLIEKCDJB, ::BOKLONFKPAL DMIGAEFIJNA, ::System::Boolean LHFJHIIFNAO, ::HLFEPMGOHPD* PBMONBFKFNP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadBaseList*, ::MoleMole::MonoGamepadBaseList*, ::BOKLONFKPAL, ::System::Boolean, ::HLFEPMGOHPD*))((::PBYTE)hIl2Cpp + FNIMDGKAIEF_AHJPPKICFEF_OFFSET))(this, KBOLAOHHOPB, KDGLIEKCDJB, DMIGAEFIJNA, LHFJHIIFNAO, PBMONBFKFNP);
	}

	::IMNBIAPEPBF* PNALOOJHBCD(::MoleMole::MonoGamepadBaseList* KBOLAOHHOPB, ::BOKLONFKPAL DMIGAEFIJNA)
	{
		return ((::IMNBIAPEPBF*(*)(::PVOID, ::MoleMole::MonoGamepadBaseList*, ::BOKLONFKPAL))((::PBYTE)hIl2Cpp + FNIMDGKAIEF_PNALOOJHBCD_OFFSET))(this, KBOLAOHHOPB, DMIGAEFIJNA);
	}

	::IMNBIAPEPBF* FLJLDDDHENN(::MoleMole::MonoGamepadBaseList* KBOLAOHHOPB, ::BOKLONFKPAL DMIGAEFIJNA)
	{
		return ((::IMNBIAPEPBF*(*)(::PVOID, ::MoleMole::MonoGamepadBaseList*, ::BOKLONFKPAL))((::PBYTE)hIl2Cpp + FNIMDGKAIEF_FLJLDDDHENN_OFFSET))(this, KBOLAOHHOPB, DMIGAEFIJNA);
	}

	::System::Void HPHKOFCEDBP(::MoleMole::MonoGamepadBaseList* KBOLAOHHOPB, ::MoleMole::MonoGamepadBaseList* KDGLIEKCDJB, ::BOKLONFKPAL DMIGAEFIJNA, ::HLFEPMGOHPD* PBMONBFKFNP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadBaseList*, ::MoleMole::MonoGamepadBaseList*, ::BOKLONFKPAL, ::HLFEPMGOHPD*))((::PBYTE)hIl2Cpp + FNIMDGKAIEF_HPHKOFCEDBP_OFFSET))(this, KBOLAOHHOPB, KDGLIEKCDJB, DMIGAEFIJNA, PBMONBFKFNP);
	}

	::System::Boolean BNINPJKBPNA(::MMJBHPLHKIB* HEIOCNHEOIL, ::BBIMPACGOEO* OJLOONGOLAH)
	{
		return ((::System::Boolean(*)(::PVOID, ::MMJBHPLHKIB*, ::BBIMPACGOEO*))((::PBYTE)hIl2Cpp + FNIMDGKAIEF_BNINPJKBPNA_OFFSET))(this, HEIOCNHEOIL, OJLOONGOLAH);
	}
};
