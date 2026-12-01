#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGFNJHEMAHN.h"

class NBAIAAKCBIB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OKGHJCPNILP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x143E5E30)
#define OKGHJCPNILP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x143E62C0)
#define OKGHJCPNILP_FDKMFPMLCMK_OFFSET UNITYSDK_OFFSET(0x143E64C0)
#define OKGHJCPNILP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x143E6200)
#define OKGHJCPNILP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x143E6130)
#define OKGHJCPNILP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x143E6080)
#define OKGHJCPNILP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x143E6550)
#define OKGHJCPNILP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x143E5DF0)
#define OKGHJCPNILP__CTOR_OFFSET UNITYSDK_OFFSET(0x143E61B0)

inline static constexpr unsigned int OKGHJCPNILP_TypeDefinitionIndex = 63360;

class OKGHJCPNILP
{
public:
	::Il2CppArray<::NBAIAAKCBIB*>* LHGKCHCNPEH; // 0x20
	::PGFNJHEMAHN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKGHJCPNILP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKGHJCPNILP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OKGHJCPNILP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKGHJCPNILP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKGHJCPNILP_HLAKNAIHFME_OFFSET))(this);
	}

	::Il2CppArray<::NBAIAAKCBIB*>* HEOCKCBIPIM()
	{
		return ((::Il2CppArray<::NBAIAAKCBIB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKGHJCPNILP_HEOCKCBIPIM_OFFSET))(this);
	}

	::NBAIAAKCBIB* FDKMFPMLCMK(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NBAIAAKCBIB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OKGHJCPNILP_FDKMFPMLCMK_OFFSET))(this, NPEBDKCKMOI);
	}

	::NBAIAAKCBIB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NBAIAAKCBIB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OKGHJCPNILP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::NBAIAAKCBIB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NBAIAAKCBIB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OKGHJCPNILP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
