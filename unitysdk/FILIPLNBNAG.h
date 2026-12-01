#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMDMANEJEPO.h"

class GCEICJLFLMO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FILIPLNBNAG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145B9340)
#define FILIPLNBNAG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145B95D0)
#define FILIPLNBNAG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145B9550)
#define FILIPLNBNAG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x145B9670)
#define FILIPLNBNAG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145B9300)
#define FILIPLNBNAG__CTOR_OFFSET UNITYSDK_OFFSET(0x145B9620)

inline static constexpr unsigned int FILIPLNBNAG_TypeDefinitionIndex = 15795;

class FILIPLNBNAG
{
public:
	::FMDMANEJEPO KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::GCEICJLFLMO*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FILIPLNBNAG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FILIPLNBNAG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FILIPLNBNAG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FILIPLNBNAG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FILIPLNBNAG_HLAKNAIHFME_OFFSET))(this);
	}

	::GCEICJLFLMO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GCEICJLFLMO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FILIPLNBNAG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
