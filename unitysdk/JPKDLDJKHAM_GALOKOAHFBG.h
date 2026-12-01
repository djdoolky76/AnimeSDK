#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JPKDLDJKHAM;
class KNNGBKBOMCD;

#define JPKDLDJKHAM_GALOKOAHFBG_EIBPCNHKOGD_OFFSET UNITYSDK_OFFSET(0xFEF3E60)
#define JPKDLDJKHAM_GALOKOAHFBG__CTOR_OFFSET UNITYSDK_OFFSET(0xFEF3E50)

inline static constexpr unsigned int JPKDLDJKHAM_GALOKOAHFBG_TypeDefinitionIndex = 51489;

class JPKDLDJKHAM_GALOKOAHFBG : public ::System::Object
{
public:
	::JPKDLDJKHAM* FNBOEMNMCMG; // 0x10
	::KNNGBKBOMCD* GOENAMIJIGH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPKDLDJKHAM_GALOKOAHFBG__CTOR_OFFSET))(this);
	}

	::System::Void EIBPCNHKOGD(::System::Int32 FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JPKDLDJKHAM_GALOKOAHFBG_EIBPCNHKOGD_OFFSET))(this, FEJGHKDKIIL);
	}
};
