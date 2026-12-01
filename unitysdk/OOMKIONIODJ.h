#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAFDNHOKHDN.h"

class JDJLCKKDLEJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OOMKIONIODJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D5551D0)
#define OOMKIONIODJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D555460)
#define OOMKIONIODJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D5553E0)
#define OOMKIONIODJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D555500)
#define OOMKIONIODJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D555190)
#define OOMKIONIODJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D5554B0)

inline static constexpr unsigned int OOMKIONIODJ_TypeDefinitionIndex = 14715;

class OOMKIONIODJ
{
public:
	::NAFDNHOKHDN KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::JDJLCKKDLEJ*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOMKIONIODJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOMKIONIODJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OOMKIONIODJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOMKIONIODJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOMKIONIODJ_HLAKNAIHFME_OFFSET))(this);
	}

	::JDJLCKKDLEJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JDJLCKKDLEJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OOMKIONIODJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
