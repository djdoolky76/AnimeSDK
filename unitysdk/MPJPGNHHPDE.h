#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOIANCBBLPE.h"

class HEELKCKELCC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MPJPGNHHPDE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C61DD0)
#define MPJPGNHHPDE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C62060)
#define MPJPGNHHPDE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C61FE0)
#define MPJPGNHHPDE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C62100)
#define MPJPGNHHPDE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C61D90)
#define MPJPGNHHPDE__CTOR_OFFSET UNITYSDK_OFFSET(0x17C620B0)

inline static constexpr unsigned int MPJPGNHHPDE_TypeDefinitionIndex = 13336;

class MPJPGNHHPDE
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::KOIANCBBLPE KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::HEELKCKELCC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJPGNHHPDE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJPGNHHPDE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MPJPGNHHPDE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJPGNHHPDE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJPGNHHPDE_HLAKNAIHFME_OFFSET))(this);
	}

	::HEELKCKELCC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HEELKCKELCC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MPJPGNHHPDE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
