#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEJGHBCGBCC.h"

class CPPLLBHIOAA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ALNHNIOLJMM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CF78050)
#define ALNHNIOLJMM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CF782E0)
#define ALNHNIOLJMM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CF78260)
#define ALNHNIOLJMM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CF78380)
#define ALNHNIOLJMM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CF78010)
#define ALNHNIOLJMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF78330)

inline static constexpr unsigned int ALNHNIOLJMM_TypeDefinitionIndex = 11420;

class ALNHNIOLJMM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::CPPLLBHIOAA*>* LHGKCHCNPEH; // 0x30
	::GEJGHBCGBCC KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNHNIOLJMM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNHNIOLJMM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ALNHNIOLJMM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNHNIOLJMM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNHNIOLJMM_HLAKNAIHFME_OFFSET))(this);
	}

	::CPPLLBHIOAA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CPPLLBHIOAA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALNHNIOLJMM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
