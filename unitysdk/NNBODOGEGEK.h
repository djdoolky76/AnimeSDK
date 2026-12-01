#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPHCBBCEFLM.h"

class ELOHLILABCD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NNBODOGEGEK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E78A940)
#define NNBODOGEGEK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E78ABD0)
#define NNBODOGEGEK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E78AB50)
#define NNBODOGEGEK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E78AC70)
#define NNBODOGEGEK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E78A900)
#define NNBODOGEGEK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E78AC20)

inline static constexpr unsigned int NNBODOGEGEK_TypeDefinitionIndex = 16502;

class NNBODOGEGEK
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::ELOHLILABCD*>* LHGKCHCNPEH; // 0x28
	::DPHCBBCEFLM KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBODOGEGEK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBODOGEGEK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NNBODOGEGEK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBODOGEGEK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBODOGEGEK_HLAKNAIHFME_OFFSET))(this);
	}

	::ELOHLILABCD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ELOHLILABCD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNBODOGEGEK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
