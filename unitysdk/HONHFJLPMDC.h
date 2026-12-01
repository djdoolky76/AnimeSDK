#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNOMLIKOMMH.h"

class JNMGCEMJGHK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HONHFJLPMDC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C2D170)
#define HONHFJLPMDC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C2D400)
#define HONHFJLPMDC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C2D380)
#define HONHFJLPMDC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C2D4A0)
#define HONHFJLPMDC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C2D130)
#define HONHFJLPMDC__CTOR_OFFSET UNITYSDK_OFFSET(0x16C2D450)

inline static constexpr unsigned int HONHFJLPMDC_TypeDefinitionIndex = 10470;

class HONHFJLPMDC
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::PNOMLIKOMMH KCEHKENCMFF; // 0x30
	::Il2CppArray<::JNMGCEMJGHK*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HONHFJLPMDC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HONHFJLPMDC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HONHFJLPMDC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HONHFJLPMDC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HONHFJLPMDC_HLAKNAIHFME_OFFSET))(this);
	}

	::JNMGCEMJGHK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JNMGCEMJGHK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HONHFJLPMDC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
