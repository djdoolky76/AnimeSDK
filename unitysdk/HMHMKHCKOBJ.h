#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HMHMKHCKOBJ_EKMMGDIMIMD_OFFSET UNITYSDK_OFFSET(0x188D98C0)
#define HMHMKHCKOBJ_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x188D98E0)
#define HMHMKHCKOBJ_GLMDGFNFLEG_OFFSET UNITYSDK_OFFSET(0x188D9770)
#define HMHMKHCKOBJ_IOLCINJHOBP_OFFSET UNITYSDK_OFFSET(0x188D9860)
#define HMHMKHCKOBJ_JGOBHCLADOL_OFFSET UNITYSDK_OFFSET(0x188D98D0)
#define HMHMKHCKOBJ_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x188D9720)
#define HMHMKHCKOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x188D96C0)

inline static constexpr unsigned int HMHMKHCKOBJ_TypeDefinitionIndex = 39270;

class HMHMKHCKOBJ : public ::System::Object
{
public:
	::System::Int64 BFFEKLPDOAJ; // 0x10
	::System::UInt32 JPLGEKAKIPO; // 0x18
	::System::UInt32 NDBPNKLPOFP; // 0x1C
	::System::UInt32 _KAJJLJJIDGK_k__BackingField; // 0x20
	::System::Boolean DKGHDGFBPKD; // 0x24

	::System::Void _ctor(::System::UInt32 EFFKPFKHLOO, ::System::UInt32 NNOHHBJEBKK, ::System::Boolean MHBPOAFKHJI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + HMHMKHCKOBJ__CTOR_OFFSET))(this, EFFKPFKHLOO, NNOHHBJEBKK, MHBPOAFKHJI);
	}

	::System::Int64 GLMDGFNFLEG(::System::UInt32 CEPODHHABLE, ::System::UInt32 AKLDAPPMNEC)
	{
		return ((::System::Int64(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + HMHMKHCKOBJ_GLMDGFNFLEG_OFFSET))(this, CEPODHHABLE, AKLDAPPMNEC);
	}

	::System::UInt32 IOLCINJHOBP()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMHMKHCKOBJ_IOLCINJHOBP_OFFSET))(this);
	}

	::System::Void EKMMGDIMIMD(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HMHMKHCKOBJ_EKMMGDIMIMD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt32 JGOBHCLADOL()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMHMKHCKOBJ_JGOBHCLADOL_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::System::UInt32 GOGJODBCPHH, ::System::UInt32 LFNGCGMMHGK, ::System::UInt32 AKLDAPPMNEC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + HMHMKHCKOBJ_FBJAEFIDKAG_OFFSET))(this, GOGJODBCPHH, LFNGCGMMHGK, AKLDAPPMNEC);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMHMKHCKOBJ_OCBKAGJIFII_OFFSET))(this);
	}
};
