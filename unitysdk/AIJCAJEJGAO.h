#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBFIOACJJEB.h"

class OBGMJAGAMPJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AIJCAJEJGAO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174CB060)
#define AIJCAJEJGAO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174CB2F0)
#define AIJCAJEJGAO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174CB270)
#define AIJCAJEJGAO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174CB390)
#define AIJCAJEJGAO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174CB020)
#define AIJCAJEJGAO__CTOR_OFFSET UNITYSDK_OFFSET(0x174CB340)

inline static constexpr unsigned int AIJCAJEJGAO_TypeDefinitionIndex = 17160;

class AIJCAJEJGAO
{
public:
	::EBFIOACJJEB KCEHKENCMFF; // 0x20
	::Il2CppArray<::OBGMJAGAMPJ*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJCAJEJGAO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJCAJEJGAO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AIJCAJEJGAO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJCAJEJGAO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJCAJEJGAO_HLAKNAIHFME_OFFSET))(this);
	}

	::OBGMJAGAMPJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OBGMJAGAMPJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIJCAJEJGAO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
