#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlexBuffers/FlxVector.h"
#include "unitysdk/Foundation/AssetPath.h"

class DDJMNOBMPAM;
class ECPFJOBDPJL;
class NEHLNMAHOPM;
namespace System { class String; }

#define NDEKIEADANO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18086770)
#define NDEKIEADANO_FLIHBCMOBIH_OFFSET UNITYSDK_OFFSET(0x18086F70)
#define NDEKIEADANO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18086F10)
#define NDEKIEADANO_IOKMAOBDJAE_OFFSET UNITYSDK_OFFSET(0x18086F20)
#define NDEKIEADANO_JPDOBOFHFBA_OFFSET UNITYSDK_OFFSET(0x180866F0)
#define NDEKIEADANO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x180866B0)
#define NDEKIEADANO_PGHCAPMDNIM_OFFSET UNITYSDK_OFFSET(0x18086970)
#define NDEKIEADANO__CTOR_OFFSET UNITYSDK_OFFSET(0x18086690)

inline static constexpr unsigned int NDEKIEADANO_TypeDefinitionIndex = 16617;

class NDEKIEADANO
{
public:
	::DDJMNOBMPAM* DMHFBDFCNJO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDEKIEADANO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDEKIEADANO_OEHBCLKDOLH_OFFSET))(this);
	}

	::NEHLNMAHOPM* JPDOBOFHFBA()
	{
		return ((::NEHLNMAHOPM*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDEKIEADANO_JPDOBOFHFBA_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NDEKIEADANO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDEKIEADANO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Boolean IOKMAOBDJAE(::Foundation::AssetPath FIKEOPCCIEO, ::ECPFJOBDPJL*& FAKOBNJCFFK)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::AssetPath, ::ECPFJOBDPJL*&))((::PBYTE)hIl2Cpp + NDEKIEADANO_IOKMAOBDJAE_OFFSET))(this, FIKEOPCCIEO, FAKOBNJCFFK);
	}

	::System::Boolean FLIHBCMOBIH(::Foundation::AssetPath FIKEOPCCIEO, ::ECPFJOBDPJL*& FAKOBNJCFFK)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::AssetPath, ::ECPFJOBDPJL*&))((::PBYTE)hIl2Cpp + NDEKIEADANO_FLIHBCMOBIH_OFFSET))(this, FIKEOPCCIEO, FAKOBNJCFFK);
	}

	static ::System::Void PGHCAPMDNIM(::System::Boolean AENFANPBENA, ::FlexBuffers::FlxVector KOFKKEJKDDI, ::DDJMNOBMPAM* HBCJKHCFJFC, ::DDJMNOBMPAM* HJGJAHKGOGI)
	{
		return ((::System::Void(*)(::System::Boolean, ::FlexBuffers::FlxVector, ::DDJMNOBMPAM*, ::DDJMNOBMPAM*))((::PBYTE)hIl2Cpp + NDEKIEADANO_PGHCAPMDNIM_OFFSET))(AENFANPBENA, KOFKKEJKDDI, HBCJKHCFJFC, HJGJAHKGOGI);
	}
};
