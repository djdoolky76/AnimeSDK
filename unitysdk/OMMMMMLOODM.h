#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PEKCMIOMOAG.h"

class OOMBMHEMMJF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OMMMMMLOODM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F15B470)
#define OMMMMMLOODM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F15B700)
#define OMMMMMLOODM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F15B680)
#define OMMMMMLOODM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1F15B7A0)
#define OMMMMMLOODM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F15B430)
#define OMMMMMLOODM__CTOR_OFFSET UNITYSDK_OFFSET(0x1F15B750)

inline static constexpr unsigned int OMMMMMLOODM_TypeDefinitionIndex = 12974;

class OMMMMMLOODM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::OOMBMHEMMJF*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::PEKCMIOMOAG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMMMMMLOODM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMMMMMLOODM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OMMMMMLOODM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMMMMMLOODM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMMMMMLOODM_HLAKNAIHFME_OFFSET))(this);
	}

	::OOMBMHEMMJF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OOMBMHEMMJF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OMMMMMLOODM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
