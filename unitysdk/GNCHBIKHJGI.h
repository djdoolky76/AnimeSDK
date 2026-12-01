#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCGBDHLJMPN.h"

class DNEMAIKIIEN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GNCHBIKHJGI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C232B0)
#define GNCHBIKHJGI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C23540)
#define GNCHBIKHJGI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C234C0)
#define GNCHBIKHJGI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C235E0)
#define GNCHBIKHJGI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C23270)
#define GNCHBIKHJGI__CTOR_OFFSET UNITYSDK_OFFSET(0x16C23590)

inline static constexpr unsigned int GNCHBIKHJGI_TypeDefinitionIndex = 14846;

class GNCHBIKHJGI
{
public:
	::Il2CppArray<::DNEMAIKIIEN*>* LHGKCHCNPEH; // 0x20
	::HCGBDHLJMPN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCHBIKHJGI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCHBIKHJGI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GNCHBIKHJGI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCHBIKHJGI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCHBIKHJGI_HLAKNAIHFME_OFFSET))(this);
	}

	::DNEMAIKIIEN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DNEMAIKIIEN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GNCHBIKHJGI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
