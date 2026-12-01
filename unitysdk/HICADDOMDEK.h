#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LOMHLCENACA.h"

class OCGBIKPPJBA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HICADDOMDEK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1822F800)
#define HICADDOMDEK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1822FA90)
#define HICADDOMDEK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1822FA10)
#define HICADDOMDEK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1822FB30)
#define HICADDOMDEK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1822F7C0)
#define HICADDOMDEK__CTOR_OFFSET UNITYSDK_OFFSET(0x1822FAE0)

inline static constexpr unsigned int HICADDOMDEK_TypeDefinitionIndex = 15555;

class HICADDOMDEK
{
public:
	::LOMHLCENACA KCEHKENCMFF; // 0x20
	::Il2CppArray<::OCGBIKPPJBA*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HICADDOMDEK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HICADDOMDEK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HICADDOMDEK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HICADDOMDEK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HICADDOMDEK_HLAKNAIHFME_OFFSET))(this);
	}

	::OCGBIKPPJBA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OCGBIKPPJBA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HICADDOMDEK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
