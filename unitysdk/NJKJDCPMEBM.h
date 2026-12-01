#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KCPEPPALEOF.h"

class CDHECJOFPLC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NJKJDCPMEBM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1808A6E0)
#define NJKJDCPMEBM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1808A970)
#define NJKJDCPMEBM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1808A8F0)
#define NJKJDCPMEBM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1808AA10)
#define NJKJDCPMEBM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1808A6A0)
#define NJKJDCPMEBM__CTOR_OFFSET UNITYSDK_OFFSET(0x1808A9C0)

inline static constexpr unsigned int NJKJDCPMEBM_TypeDefinitionIndex = 16347;

class NJKJDCPMEBM
{
public:
	::KCPEPPALEOF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::CDHECJOFPLC*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKJDCPMEBM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKJDCPMEBM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NJKJDCPMEBM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKJDCPMEBM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKJDCPMEBM_HLAKNAIHFME_OFFSET))(this);
	}

	::CDHECJOFPLC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CDHECJOFPLC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJKJDCPMEBM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
