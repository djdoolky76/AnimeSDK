#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class AtmosphereData; }
namespace MoleMole::Config { class ConfigHollowChessboardBGVideo; }
namespace System { class String; }

#define MGCEFAGDLHK_AGHKGCAAEAK_OFFSET UNITYSDK_OFFSET(0x156565D0)
#define MGCEFAGDLHK_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x15656450)
#define MGCEFAGDLHK_GDCEKFKMMNL_OFFSET UNITYSDK_OFFSET(0x156565F0)
#define MGCEFAGDLHK_KIOCBLPJGIN_OFFSET UNITYSDK_OFFSET(0x15656430)
#define MGCEFAGDLHK_MMGPAECLMOO_OFFSET UNITYSDK_OFFSET(0x15656410)
#define MGCEFAGDLHK__CTOR_OFFSET UNITYSDK_OFFSET(0x15656400)

inline static constexpr unsigned int MGCEFAGDLHK_TypeDefinitionIndex = 88161;

class MGCEFAGDLHK : public ::System::Object
{
public:
	::MoleMole::Config::AtmosphereData* PHHDCIKMJBO; // 0x10
	::MoleMole::HollowChessboard::HollowChessboardUID CABCAFEGANG; // 0x18
	::System::Nullable_1<::System::Int32> EOHHNNOCEOD; // 0x20

	::System::Void _ctor(::MoleMole::Config::AtmosphereData* PHHDCIKMJBO, ::MoleMole::HollowChessboard::HollowChessboardUID CABCAFEGANG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AtmosphereData*, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + MGCEFAGDLHK__CTOR_OFFSET))(this, PHHDCIKMJBO, CABCAFEGANG);
	}

	::System::String* MMGPAECLMOO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCEFAGDLHK_MMGPAECLMOO_OFFSET))(this);
	}

	::MoleMole::Config::ConfigHollowChessboardBGVideo* KIOCBLPJGIN()
	{
		return ((::MoleMole::Config::ConfigHollowChessboardBGVideo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCEFAGDLHK_KIOCBLPJGIN_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCEFAGDLHK_CIMGJNBCKKP_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowChessboardUID AGHKGCAAEAK()
	{
		return ((::MoleMole::HollowChessboard::HollowChessboardUID(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCEFAGDLHK_AGHKGCAAEAK_OFFSET))(this);
	}

	::System::Single GDCEKFKMMNL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCEFAGDLHK_GDCEKFKMMNL_OFFSET))(this);
	}
};
