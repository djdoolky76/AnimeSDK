#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CBAIIOAHPOH_NGMHLABMJEE;
namespace System { class String; }

#define CBAIIOAHPOH_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x17BC1690)
#define CBAIIOAHPOH_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x17BC1E60)
#define CBAIIOAHPOH_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x17BC15B0)
#define CBAIIOAHPOH_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x17BC1DE0)
#define CBAIIOAHPOH_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x17BC1540)
#define CBAIIOAHPOH__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BC1600)
#define CBAIIOAHPOH__CTOR_OFFSET UNITYSDK_OFFSET(0x17BC1680)

inline static constexpr unsigned int CBAIIOAHPOH_TypeDefinitionIndex = 65288;

class CBAIIOAHPOH : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x83; // 0x0
	::System::String* BJBOOBCKIMD; // 0x48
	::System::String* GCIOJMLPPHL; // 0x50
	::CBAIIOAHPOH_NGMHLABMJEE* OGIEBENBGOC; // 0x58
	::System::String* NHFBFKDJCDG; // 0x60
	::UnityEngine::Vector3 AMEHCNJLLMO; // 0x68
	::System::Boolean DIANEGOKFEF; // 0x74
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 OLGFMAHFADC; // 0x78
	::UnityEngine::Vector3 GNLOGDFPIEA; // 0x84
	::UnityEngine::Vector3 MAFGMINNGFH; // 0x90
	::UnityEngine::Vector3 AKJKLNFGHNA; // 0x9C
	::System::UInt32 MLFIGPIGLLB; // 0xA8

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CBAIIOAHPOH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBAIIOAHPOH__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBAIIOAHPOH_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBAIIOAHPOH_GETCLASSID_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::System::Int32 PBLOMKDFMJP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CBAIIOAHPOH_CBKLEJCBEGL_OFFSET))(this, PBLOMKDFMJP);
	}

	static ::CBAIIOAHPOH* GNKOMIEMKDG()
	{
		return ((::CBAIIOAHPOH*(*)())((::PBYTE)hIl2Cpp + CBAIIOAHPOH_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBAIIOAHPOH_DIOHMLKHOHL_OFFSET))(this);
	}
};
