#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAIANNNEHLO.h"

class OEDHGCGAMCH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OILNJHMIAPB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D808500)
#define OILNJHMIAPB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D808790)
#define OILNJHMIAPB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D808710)
#define OILNJHMIAPB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D808830)
#define OILNJHMIAPB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D8084C0)
#define OILNJHMIAPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8087E0)

inline static constexpr unsigned int OILNJHMIAPB_TypeDefinitionIndex = 9731;

class OILNJHMIAPB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::OEDHGCGAMCH*>* LHGKCHCNPEH; // 0x28
	::NAIANNNEHLO KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OILNJHMIAPB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OILNJHMIAPB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OILNJHMIAPB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OILNJHMIAPB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OILNJHMIAPB_HLAKNAIHFME_OFFSET))(this);
	}

	::OEDHGCGAMCH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OEDHGCGAMCH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OILNJHMIAPB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
