#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LEJFBFMMPEC.h"

class LGMDMADIFJF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LAFAKJANGMP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1825E480)
#define LAFAKJANGMP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1825E640)
#define LAFAKJANGMP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1825E630)
#define LAFAKJANGMP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1825E6B0)
#define LAFAKJANGMP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1825E440)
#define LAFAKJANGMP__CTOR_OFFSET UNITYSDK_OFFSET(0x1825E690)

inline static constexpr unsigned int LAFAKJANGMP_TypeDefinitionIndex = 15790;

class LAFAKJANGMP
{
public:
	::Il2CppArray<::LGMDMADIFJF*>* LHGKCHCNPEH; // 0x20
	::LEJFBFMMPEC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFAKJANGMP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFAKJANGMP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LAFAKJANGMP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFAKJANGMP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFAKJANGMP_HLAKNAIHFME_OFFSET))(this);
	}

	::LGMDMADIFJF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LGMDMADIFJF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LAFAKJANGMP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
