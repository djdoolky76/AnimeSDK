#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LHFEAMLNNHO.h"

class HPEGFOPCPPN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CFOILIIIPOP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14595E00)
#define CFOILIIIPOP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14595FC0)
#define CFOILIIIPOP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14595FB0)
#define CFOILIIIPOP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14596030)
#define CFOILIIIPOP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14595DC0)
#define CFOILIIIPOP__CTOR_OFFSET UNITYSDK_OFFSET(0x14596010)

inline static constexpr unsigned int CFOILIIIPOP_TypeDefinitionIndex = 14875;

class CFOILIIIPOP
{
public:
	::Il2CppArray<::HPEGFOPCPPN*>* LHGKCHCNPEH; // 0x20
	::LHFEAMLNNHO KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFOILIIIPOP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFOILIIIPOP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CFOILIIIPOP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFOILIIIPOP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFOILIIIPOP_HLAKNAIHFME_OFFSET))(this);
	}

	::HPEGFOPCPPN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HPEGFOPCPPN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CFOILIIIPOP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
