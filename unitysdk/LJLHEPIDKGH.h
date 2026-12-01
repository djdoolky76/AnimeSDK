#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/CFHJALCGCPE.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define LJLHEPIDKGH_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15D95AA0)
#define LJLHEPIDKGH_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15D959C0)
#define LJLHEPIDKGH_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15D95B30)
#define LJLHEPIDKGH_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15D95910)
#define LJLHEPIDKGH__CCTOR_OFFSET UNITYSDK_OFFSET(0x15D95A10)
#define LJLHEPIDKGH__CTOR_OFFSET UNITYSDK_OFFSET(0x15D95A90)

inline static constexpr unsigned int LJLHEPIDKGH_TypeDefinitionIndex = 82180;

class LJLHEPIDKGH : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x8D; // 0x0
	::UnityEngine::Vector3 BCDKKGHKMIL; // 0x48
	::System::Single HJJFNIJOBKB; // 0x54
	::System::Single KNCHBANGCGA; // 0x58
	::UnityEngine::LayerMask BODDOCFOEPG; // 0x5C
	::System::Boolean BFHIFHCPOCK; // 0x60
	::System::Byte _padding0[0x3];
	::CFHJALCGCPE CDGMLFECKID; // 0x64

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJLHEPIDKGH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLHEPIDKGH__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLHEPIDKGH_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLHEPIDKGH_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLHEPIDKGH_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::LJLHEPIDKGH* GNKOMIEMKDG()
	{
		return ((::LJLHEPIDKGH*(*)())((::PBYTE)hIl2Cpp + LJLHEPIDKGH_GNKOMIEMKDG_OFFSET))();
	}
};
