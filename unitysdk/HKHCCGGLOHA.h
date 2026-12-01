#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAADKJHNFHB.h"

class LOLHGECKIBI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HKHCCGGLOHA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1780F800)
#define HKHCCGGLOHA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x178101A0)
#define HKHCCGGLOHA_GBCINGFEJEJ_OFFSET UNITYSDK_OFFSET(0x1780FC00)
#define HKHCCGGLOHA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17810100)
#define HKHCCGGLOHA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1780FA90)
#define HKHCCGGLOHA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1780FA10)
#define HKHCCGGLOHA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1780F7C0)
#define HKHCCGGLOHA__CTOR_OFFSET UNITYSDK_OFFSET(0x1780FAE0)

inline static constexpr unsigned int HKHCCGGLOHA_TypeDefinitionIndex = 14866;

class HKHCCGGLOHA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt16>* GCCEHHMHJAL; // 0x20
	::Il2CppArray<::LOLHGECKIBI*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::PAADKJHNFHB KCEHKENCMFF; // 0x38
	::System::Collections::Generic::List_1<::System::Collections::Generic::HashSet_1<::LOLHGECKIBI*>*>* DOCBILHIGJD; // 0x50
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x58
	::System::Int32 DCHDHOLBCAC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKHCCGGLOHA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKHCCGGLOHA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HKHCCGGLOHA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKHCCGGLOHA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKHCCGGLOHA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::LOLHGECKIBI*>* GBCINGFEJEJ(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Collections::Generic::List_1<::LOLHGECKIBI*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HKHCCGGLOHA_GBCINGFEJEJ_OFFSET))(this, CGCNECKLAHH);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LOLHGECKIBI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LOLHGECKIBI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKHCCGGLOHA_HEOCKCBIPIM_OFFSET))(this);
	}

	::LOLHGECKIBI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LOLHGECKIBI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HKHCCGGLOHA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
