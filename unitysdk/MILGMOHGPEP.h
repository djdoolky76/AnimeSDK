#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDEGIPNDNJO.h"

class HFGEHIGMCKC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MILGMOHGPEP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA012F0)
#define MILGMOHGPEP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1DA01620)
#define MILGMOHGPEP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1DA017E0)
#define MILGMOHGPEP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA01580)
#define MILGMOHGPEP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA01500)
#define MILGMOHGPEP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA012B0)
#define MILGMOHGPEP__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA015D0)

inline static constexpr unsigned int MILGMOHGPEP_TypeDefinitionIndex = 17833;

class MILGMOHGPEP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::HFGEHIGMCKC*>* LHGKCHCNPEH; // 0x28
	::BDEGIPNDNJO KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MILGMOHGPEP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MILGMOHGPEP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MILGMOHGPEP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MILGMOHGPEP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MILGMOHGPEP_HLAKNAIHFME_OFFSET))(this);
	}

	::HFGEHIGMCKC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HFGEHIGMCKC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MILGMOHGPEP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HFGEHIGMCKC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HFGEHIGMCKC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MILGMOHGPEP_HEOCKCBIPIM_OFFSET))(this);
	}
};
