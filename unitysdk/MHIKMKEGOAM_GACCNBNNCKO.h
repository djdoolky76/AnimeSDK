#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MLNDJDMBDMI;
namespace System { class Action; }

#define MHIKMKEGOAM_GACCNBNNCKO_FAFJILBBMHB_OFFSET UNITYSDK_OFFSET(0x1D9F8ED0)
#define MHIKMKEGOAM_GACCNBNNCKO_ILBIKCOEJJN_OFFSET UNITYSDK_OFFSET(0x1D9F8F50)
#define MHIKMKEGOAM_GACCNBNNCKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9F8EC0)

inline static constexpr unsigned int MHIKMKEGOAM_GACCNBNNCKO_TypeDefinitionIndex = 77715;

class MHIKMKEGOAM_GACCNBNNCKO : public ::System::Object
{
public:
	::System::Action* PFNMOBGCGML; // 0x10
	::System::Action* PFMDDKMKGOI; // 0x18
	::System::Int32 EJEDIOJICMF; // 0x20
	::System::Int32 HMDMKNOBEFN; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIKMKEGOAM_GACCNBNNCKO__CTOR_OFFSET))(this);
	}

	::System::Void FAFJILBBMHB(::MLNDJDMBDMI* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::MLNDJDMBDMI*))((::PBYTE)hIl2Cpp + MHIKMKEGOAM_GACCNBNNCKO_FAFJILBBMHB_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void ILBIKCOEJJN(::CAJPOMFEFDH* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHIKMKEGOAM_GACCNBNNCKO_ILBIKCOEJJN_OFFSET))(this, MGGDCJKMBEP);
	}
};
