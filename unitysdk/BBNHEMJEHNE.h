#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMEHFEBFJAJ.h"

class ABEADFOGCMK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BBNHEMJEHNE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1688E850)
#define BBNHEMJEHNE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1688EAE0)
#define BBNHEMJEHNE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1688EA60)
#define BBNHEMJEHNE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1688EB80)
#define BBNHEMJEHNE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1688E810)
#define BBNHEMJEHNE__CTOR_OFFSET UNITYSDK_OFFSET(0x1688EB30)

inline static constexpr unsigned int BBNHEMJEHNE_TypeDefinitionIndex = 14465;

class BBNHEMJEHNE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::ABEADFOGCMK*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::LMEHFEBFJAJ KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNHEMJEHNE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNHEMJEHNE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BBNHEMJEHNE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNHEMJEHNE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNHEMJEHNE_HLAKNAIHFME_OFFSET))(this);
	}

	::ABEADFOGCMK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ABEADFOGCMK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BBNHEMJEHNE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
