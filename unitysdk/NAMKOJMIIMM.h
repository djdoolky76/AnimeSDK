#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBMPCKKNNLP.h"

class BFBNLDIMJHI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NAMKOJMIIMM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D902510)
#define NAMKOJMIIMM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D9027A0)
#define NAMKOJMIIMM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D902720)
#define NAMKOJMIIMM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D902840)
#define NAMKOJMIIMM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D9024D0)
#define NAMKOJMIIMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9027F0)

inline static constexpr unsigned int NAMKOJMIIMM_TypeDefinitionIndex = 10450;

class NAMKOJMIIMM
{
public:
	::Il2CppArray<::BFBNLDIMJHI*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::JBMPCKKNNLP KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMKOJMIIMM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMKOJMIIMM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NAMKOJMIIMM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMKOJMIIMM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMKOJMIIMM_HLAKNAIHFME_OFFSET))(this);
	}

	::BFBNLDIMJHI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BFBNLDIMJHI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAMKOJMIIMM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
