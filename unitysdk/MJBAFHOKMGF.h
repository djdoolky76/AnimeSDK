#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

#define MJBAFHOKMGF_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1490F2A0)
#define MJBAFHOKMGF_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1490F140)
#define MJBAFHOKMGF_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1490F220)
#define MJBAFHOKMGF_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1490F0E0)
#define MJBAFHOKMGF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1490F190)
#define MJBAFHOKMGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1490F210)

inline static constexpr unsigned int MJBAFHOKMGF_TypeDefinitionIndex = 66195;

class MJBAFHOKMGF : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x94; // 0x0
	::System::Boolean GPELGEHDBNM; // 0x48
	::System::Boolean FGFDNJHACAK; // 0x49
	::System::Byte _padding0[0x2];
	::System::Int32 NCCMGDKFIJD; // 0x4C
	::System::Int32 NANJIKHKPAN; // 0x50
	::System::Int32 EMOAMPAIDOG; // 0x54

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MJBAFHOKMGF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJBAFHOKMGF__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJBAFHOKMGF_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJBAFHOKMGF_GETCLASSID_OFFSET))(this);
	}

	static ::MJBAFHOKMGF* GNKOMIEMKDG()
	{
		return ((::MJBAFHOKMGF*(*)())((::PBYTE)hIl2Cpp + MJBAFHOKMGF_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJBAFHOKMGF_DIOHMLKHOHL_OFFSET))(this);
	}
};
