#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDDIANEHDH.h"

class HKGIDBIPBLE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HLIAKDJMDCN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14953790)
#define HLIAKDJMDCN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14953AF0)
#define HLIAKDJMDCN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14953A70)
#define HLIAKDJMDCN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14953750)
#define HLIAKDJMDCN__CTOR_OFFSET UNITYSDK_OFFSET(0x14953B40)

inline static constexpr unsigned int HLIAKDJMDCN_TypeDefinitionIndex = 14494;

class HLIAKDJMDCN
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::HKGIDBIPBLE*>* LHGKCHCNPEH; // 0x30
	::KPDDIANEHDH KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIAKDJMDCN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIAKDJMDCN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HLIAKDJMDCN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIAKDJMDCN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIAKDJMDCN_HLAKNAIHFME_OFFSET))(this);
	}
};
