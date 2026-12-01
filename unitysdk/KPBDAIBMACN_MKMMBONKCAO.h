#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class KPBDAIBMACN_DLCNOGDNEGD;
namespace MoleMole::MiniGame::BangbooPartyGame { class MonoMarcelBlock; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KPBDAIBMACN_MKMMBONKCAO_BJMDOKIJCKF_OFFSET UNITYSDK_OFFSET(0x17E91A60)
#define KPBDAIBMACN_MKMMBONKCAO_DMKEHEPFOKC_OFFSET UNITYSDK_OFFSET(0x17E91BE0)
#define KPBDAIBMACN_MKMMBONKCAO_HGGGJPNCMEE_OFFSET UNITYSDK_OFFSET(0x17E91C60)
#define KPBDAIBMACN_MKMMBONKCAO__CTOR_OFFSET UNITYSDK_OFFSET(0x17E918E0)

inline static constexpr unsigned int KPBDAIBMACN_MKMMBONKCAO_TypeDefinitionIndex = 54418;

class KPBDAIBMACN_MKMMBONKCAO : public ::System::Object
{
public:
	::Il2CppArray<::System::Object*>* COABHNEMCFH; // 0x10
	::System::Single JMOGHKHDPCP; // 0x18

	::System::Void _ctor(::System::Single JMOGHKHDPCP, ::System::Int32 JIKNLBAOJIL, ::System::Int32 LGNAEJNKFLN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KPBDAIBMACN_MKMMBONKCAO__CTOR_OFFSET))(this, JMOGHKHDPCP, JIKNLBAOJIL, LGNAEJNKFLN);
	}

	::System::Void BJMDOKIJCKF(::MoleMole::MiniGame::BangbooPartyGame::MonoMarcelBlock* ECBMHIJAHHI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MiniGame::BangbooPartyGame::MonoMarcelBlock*))((::PBYTE)hIl2Cpp + KPBDAIBMACN_MKMMBONKCAO_BJMDOKIJCKF_OFFSET))(this, ECBMHIJAHHI);
	}

	::System::Void HGGGJPNCMEE(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 KOJOGEIJCOL, ::System::Collections::Generic::List_1<::System::Object*>* OFPKHOKNION)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KPBDAIBMACN_MKMMBONKCAO_HGGGJPNCMEE_OFFSET))(this, FAMHCMKDHNF, KOJOGEIJCOL, OFPKHOKNION);
	}

	::KPBDAIBMACN_DLCNOGDNEGD* DMKEHEPFOKC(::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::KPBDAIBMACN_DLCNOGDNEGD*(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KPBDAIBMACN_MKMMBONKCAO_DMKEHEPFOKC_OFFSET))(this, FAMHCMKDHNF);
	}
};
