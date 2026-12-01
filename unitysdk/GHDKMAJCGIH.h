#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCADBFPPBF.h"

class NPLHHKCFFJG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GHDKMAJCGIH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1634FA10)
#define GHDKMAJCGIH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1634FCA0)
#define GHDKMAJCGIH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1634FC20)
#define GHDKMAJCGIH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1634FD40)
#define GHDKMAJCGIH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1634F9D0)
#define GHDKMAJCGIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1634FCF0)

inline static constexpr unsigned int GHDKMAJCGIH_TypeDefinitionIndex = 17765;

class GHDKMAJCGIH
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::NPLHHKCFFJG*>* LHGKCHCNPEH; // 0x28
	::GBCADBFPPBF KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHDKMAJCGIH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHDKMAJCGIH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GHDKMAJCGIH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHDKMAJCGIH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHDKMAJCGIH_HLAKNAIHFME_OFFSET))(this);
	}

	::NPLHHKCFFJG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NPLHHKCFFJG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GHDKMAJCGIH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
