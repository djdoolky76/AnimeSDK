#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLBMKAMCJNB.h"

class HOGJPNIBMMB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PFKFEEICHFJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x180A3F70)
#define PFKFEEICHFJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x180A4200)
#define PFKFEEICHFJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x180A4180)
#define PFKFEEICHFJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x180A4250)
#define PFKFEEICHFJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x180A3F30)
#define PFKFEEICHFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x180A3EE0)

inline static constexpr unsigned int PFKFEEICHFJ_TypeDefinitionIndex = 13951;

class PFKFEEICHFJ
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::HOGJPNIBMMB*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::FLBMKAMCJNB KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFKFEEICHFJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFKFEEICHFJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PFKFEEICHFJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFKFEEICHFJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFKFEEICHFJ_HLAKNAIHFME_OFFSET))(this);
	}

	::HOGJPNIBMMB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HOGJPNIBMMB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PFKFEEICHFJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
