#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AOEIFGLLOFK;
class MJPHIMPPGOE;
class MLKBOLKEICN;
class NGFGIMINIEN;

#define AOEIFGLLOFK_LJILHMDKGPP_EHJBGMJBMHE_OFFSET UNITYSDK_OFFSET(0x1E818F30)
#define AOEIFGLLOFK_LJILHMDKGPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1E818F20)

inline static constexpr unsigned int AOEIFGLLOFK_LJILHMDKGPP_TypeDefinitionIndex = 97799;

class AOEIFGLLOFK_LJILHMDKGPP : public ::System::Object
{
public:
	::AOEIFGLLOFK* FNBOEMNMCMG; // 0x10
	::NGFGIMINIEN* ADDPKLEGACN; // 0x18
	::System::Single JMIHENNKLBJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOEIFGLLOFK_LJILHMDKGPP__CTOR_OFFSET))(this);
	}

	::System::Void EHJBGMJBMHE(::MLKBOLKEICN* CPFNHOCHGMJ, ::System::Int32 DIGFADGBJHH, ::MJPHIMPPGOE* OLFBPNMLMFG)
	{
		return ((::System::Void(*)(::PVOID, ::MLKBOLKEICN*, ::System::Int32, ::MJPHIMPPGOE*))((::PBYTE)hIl2Cpp + AOEIFGLLOFK_LJILHMDKGPP_EHJBGMJBMHE_OFFSET))(this, CPFNHOCHGMJ, DIGFADGBJHH, OLFBPNMLMFG);
	}
};
