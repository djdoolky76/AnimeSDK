#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKCMGJDFEOL.h"

class OLACOGKCGPB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DAGEKLBPGEC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149DE880)
#define DAGEKLBPGEC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149DEB10)
#define DAGEKLBPGEC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149DEA90)
#define DAGEKLBPGEC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149DEB60)
#define DAGEKLBPGEC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149DE840)
#define DAGEKLBPGEC__CTOR_OFFSET UNITYSDK_OFFSET(0x149DE7F0)

inline static constexpr unsigned int DAGEKLBPGEC_TypeDefinitionIndex = 16887;

class DAGEKLBPGEC
{
public:
	::OKCMGJDFEOL KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::OLACOGKCGPB*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAGEKLBPGEC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAGEKLBPGEC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DAGEKLBPGEC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAGEKLBPGEC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAGEKLBPGEC_HLAKNAIHFME_OFFSET))(this);
	}

	::OLACOGKCGPB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OLACOGKCGPB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DAGEKLBPGEC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
