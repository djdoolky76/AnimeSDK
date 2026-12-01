#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HDGHILLOFAH.h"
#include "unitysdk/NFGKKPDJMBA.h"

class OPECJGAMPLM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EMGOLIGLMOI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145AFB80)
#define EMGOLIGLMOI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x145B0550)
#define EMGOLIGLMOI_GDKIFLIACPB_OFFSET UNITYSDK_OFFSET(0x145B0530)
#define EMGOLIGLMOI_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x145AFD90)
#define EMGOLIGLMOI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x145B02A0)
#define EMGOLIGLMOI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145B0430)
#define EMGOLIGLMOI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145B0340)
#define EMGOLIGLMOI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145AFB40)
#define EMGOLIGLMOI__CTOR_OFFSET UNITYSDK_OFFSET(0x145B0480)

inline static constexpr unsigned int EMGOLIGLMOI_TypeDefinitionIndex = 15874;

class EMGOLIGLMOI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::OPECJGAMPLM*>*>* AILKPEODBBE; // 0x20
	::Il2CppArray<::OPECJGAMPLM*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::HDGHILLOFAH KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGOLIGLMOI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGOLIGLMOI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EMGOLIGLMOI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + EMGOLIGLMOI_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGOLIGLMOI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGOLIGLMOI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::OPECJGAMPLM*>*>* GDKIFLIACPB()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::OPECJGAMPLM*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGOLIGLMOI_GDKIFLIACPB_OFFSET))(this);
	}

	::OPECJGAMPLM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OPECJGAMPLM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMGOLIGLMOI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OPECJGAMPLM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OPECJGAMPLM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGOLIGLMOI_HEOCKCBIPIM_OFFSET))(this);
	}
};
