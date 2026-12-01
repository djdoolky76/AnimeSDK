#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Spine { class AnimationState; }
namespace Spine { class TrackEntry; }
namespace Spine::Unity { class SkeletonAnimation; }
namespace System { class Action; }
namespace System { class String; }

#define HKHDBFJFGOA_ANCEKCMILMH_OFFSET UNITYSDK_OFFSET(0x18A01070)
#define HKHDBFJFGOA_EKHFKJFJLLJ_OFFSET UNITYSDK_OFFSET(0x18A01160)
#define HKHDBFJFGOA_FFIFDIMCJLB_OFFSET UNITYSDK_OFFSET(0x18A00D40)
#define HKHDBFJFGOA_GIGPMLDLENH_OFFSET UNITYSDK_OFFSET(0x18A00FB0)
#define HKHDBFJFGOA_OHDPICKKDFI_OFFSET UNITYSDK_OFFSET(0x18A01170)
#define HKHDBFJFGOA__CTOR_OFFSET UNITYSDK_OFFSET(0x18A00D00)

inline static constexpr unsigned int HKHDBFJFGOA_TypeDefinitionIndex = 46194;

class HKHDBFJFGOA : public ::System::Object
{
public:
	::Spine::AnimationState* CHFMIDLDEHK; // 0x10
	::Spine::TrackEntry* DMGDMAAOIFA; // 0x18
	::Spine::Unity::SkeletonAnimation* DJIKCNHOJJC; // 0x20

	::System::Void _ctor(::Spine::Unity::SkeletonAnimation* DJIKCNHOJJC)
	{
		return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonAnimation*))((::PBYTE)hIl2Cpp + HKHDBFJFGOA__CTOR_OFFSET))(this, DJIKCNHOJJC);
	}

	::System::Boolean FFIFDIMCJLB(::System::String* IPCFIBPOFFH, ::System::Boolean HPJAJLJEOJL, ::System::Action* AOGKOAHAILG, ::System::Single CFHMOLGHNOB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + HKHDBFJFGOA_FFIFDIMCJLB_OFFSET))(this, IPCFIBPOFFH, HPJAJLJEOJL, AOGKOAHAILG, CFHMOLGHNOB);
	}

	::System::Single GIGPMLDLENH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HKHDBFJFGOA_GIGPMLDLENH_OFFSET))(this);
	}

	::System::Single ANCEKCMILMH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HKHDBFJFGOA_ANCEKCMILMH_OFFSET))(this);
	}

	::Spine::Unity::SkeletonAnimation* EKHFKJFJLLJ()
	{
		return ((::Spine::Unity::SkeletonAnimation*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKHDBFJFGOA_EKHFKJFJLLJ_OFFSET))(this);
	}

	::System::Single OHDPICKKDFI(::System::String* IPCFIBPOFFH)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HKHDBFJFGOA_OHDPICKKDFI_OFFSET))(this, IPCFIBPOFFH);
	}
};
