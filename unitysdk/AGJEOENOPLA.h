#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NKECPNGCMNL.h"

class FGPMKFOJFCK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AGJEOENOPLA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174C9A00)
#define AGJEOENOPLA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174C9C90)
#define AGJEOENOPLA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174C9C10)
#define AGJEOENOPLA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174C9CE0)
#define AGJEOENOPLA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174C99C0)
#define AGJEOENOPLA__CTOR_OFFSET UNITYSDK_OFFSET(0x174C9970)

inline static constexpr unsigned int AGJEOENOPLA_TypeDefinitionIndex = 16909;

class AGJEOENOPLA
{
public:
	::Il2CppArray<::FGPMKFOJFCK*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::NKECPNGCMNL KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJEOENOPLA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJEOENOPLA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AGJEOENOPLA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJEOENOPLA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJEOENOPLA_HLAKNAIHFME_OFFSET))(this);
	}

	::FGPMKFOJFCK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FGPMKFOJFCK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGJEOENOPLA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
