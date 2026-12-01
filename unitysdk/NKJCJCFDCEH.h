#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GAJEAGKCNIA.h"

class KLLLKIEPGAH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NKJCJCFDCEH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7B4050)
#define NKJCJCFDCEH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7B42E0)
#define NKJCJCFDCEH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7B4260)
#define NKJCJCFDCEH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7B4010)
#define NKJCJCFDCEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B4330)

inline static constexpr unsigned int NKJCJCFDCEH_TypeDefinitionIndex = 11407;

class NKJCJCFDCEH
{
public:
	::GAJEAGKCNIA KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::KLLLKIEPGAH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKJCJCFDCEH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKJCJCFDCEH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NKJCJCFDCEH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKJCJCFDCEH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKJCJCFDCEH_HLAKNAIHFME_OFFSET))(this);
	}
};
