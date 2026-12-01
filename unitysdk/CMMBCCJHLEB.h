#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HPHBJNLFOPL.h"

class FMAOBMGOGKP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CMMBCCJHLEB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14598B10)
#define CMMBCCJHLEB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14598DA0)
#define CMMBCCJHLEB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14598D20)
#define CMMBCCJHLEB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14598AD0)
#define CMMBCCJHLEB__CTOR_OFFSET UNITYSDK_OFFSET(0x14598DF0)

inline static constexpr unsigned int CMMBCCJHLEB_TypeDefinitionIndex = 17112;

class CMMBCCJHLEB
{
public:
	::HPHBJNLFOPL KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::FMAOBMGOGKP*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMMBCCJHLEB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMMBCCJHLEB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CMMBCCJHLEB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMMBCCJHLEB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMMBCCJHLEB_HLAKNAIHFME_OFFSET))(this);
	}
};
