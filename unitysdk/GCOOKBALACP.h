#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBOADAFGNMG.h"

class DMEPIEAMJBJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GCOOKBALACP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16349A80)
#define GCOOKBALACP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16349D10)
#define GCOOKBALACP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16349C90)
#define GCOOKBALACP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16349DB0)
#define GCOOKBALACP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16349A40)
#define GCOOKBALACP__CTOR_OFFSET UNITYSDK_OFFSET(0x16349D60)

inline static constexpr unsigned int GCOOKBALACP_TypeDefinitionIndex = 12966;

class GCOOKBALACP
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::DMEPIEAMJBJ*>* LHGKCHCNPEH; // 0x30
	::BBOADAFGNMG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCOOKBALACP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCOOKBALACP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GCOOKBALACP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCOOKBALACP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCOOKBALACP_HLAKNAIHFME_OFFSET))(this);
	}

	::DMEPIEAMJBJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DMEPIEAMJBJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GCOOKBALACP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
