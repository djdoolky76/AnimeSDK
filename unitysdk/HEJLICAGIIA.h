#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEMLJEANJAH.h"

class PKOKNPLOCPH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HEJLICAGIIA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1693F860)
#define HEJLICAGIIA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1693FA20)
#define HEJLICAGIIA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1693FA10)
#define HEJLICAGIIA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1693FA90)
#define HEJLICAGIIA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1693F820)
#define HEJLICAGIIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1693FA70)

inline static constexpr unsigned int HEJLICAGIIA_TypeDefinitionIndex = 9654;

class HEJLICAGIIA
{
public:
	::MEMLJEANJAH KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::PKOKNPLOCPH*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEJLICAGIIA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEJLICAGIIA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HEJLICAGIIA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEJLICAGIIA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEJLICAGIIA_HLAKNAIHFME_OFFSET))(this);
	}

	::PKOKNPLOCPH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PKOKNPLOCPH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HEJLICAGIIA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
