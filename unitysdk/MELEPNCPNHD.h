#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIAJMBHDIPN.h"

class NEBJEGHJOEH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MELEPNCPNHD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C3DB80)
#define MELEPNCPNHD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C3DE10)
#define MELEPNCPNHD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C3DD90)
#define MELEPNCPNHD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C3DEB0)
#define MELEPNCPNHD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C3DB40)
#define MELEPNCPNHD__CTOR_OFFSET UNITYSDK_OFFSET(0x18C3DE60)

inline static constexpr unsigned int MELEPNCPNHD_TypeDefinitionIndex = 16047;

class MELEPNCPNHD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::HIAJMBHDIPN KCEHKENCMFF; // 0x30
	::Il2CppArray<::NEBJEGHJOEH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MELEPNCPNHD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MELEPNCPNHD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MELEPNCPNHD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MELEPNCPNHD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MELEPNCPNHD_HLAKNAIHFME_OFFSET))(this);
	}

	::NEBJEGHJOEH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NEBJEGHJOEH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MELEPNCPNHD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
