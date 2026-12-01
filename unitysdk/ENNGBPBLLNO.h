#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCACOIEBEJG.h"

class IDNCOGOAFAC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ENNGBPBLLNO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16925300)
#define ENNGBPBLLNO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16925590)
#define ENNGBPBLLNO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16925510)
#define ENNGBPBLLNO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16925630)
#define ENNGBPBLLNO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x169252C0)
#define ENNGBPBLLNO__CTOR_OFFSET UNITYSDK_OFFSET(0x169255E0)

inline static constexpr unsigned int ENNGBPBLLNO_TypeDefinitionIndex = 13179;

class ENNGBPBLLNO
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::CCACOIEBEJG KCEHKENCMFF; // 0x30
	::Il2CppArray<::IDNCOGOAFAC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNGBPBLLNO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNGBPBLLNO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ENNGBPBLLNO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNGBPBLLNO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNGBPBLLNO_HLAKNAIHFME_OFFSET))(this);
	}

	::IDNCOGOAFAC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IDNCOGOAFAC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ENNGBPBLLNO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
