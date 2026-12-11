#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Friendship/CapturedSharedMoment.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class ExplosionParticle; }

#define BF79134A7DDFE758_E1B07BF972BD7284_B2612CCD101DFAC3__CTOR_OFFSET UNITYSDK_OFFSET(0x8AD3AD0)

inline static constexpr unsigned int BF79134A7DDFE758_E1B07BF972BD7284_B2612CCD101DFAC3_TypeDefinitionIndex = 20452;

class BF79134A7DDFE758_E1B07BF972BD7284_B2612CCD101DFAC3 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::ExplosionParticle*>* A1737502E644213A; // 0x10
	::System::Action* BE2AC6F050A9BCD5; // 0x18
	::miHoYo::HYG::ExplosionParticle* A51BB41E1EBE3B8B; // 0x20
	::System::Collections::Generic::List_1<::miHoYo::HYG::Friendship::CapturedSharedMoment>* F37036639FEB5EA0; // 0x28
	::System::Boolean F033B54239E7AE93; // 0x30
	::System::Boolean E7E853DC0453B329; // 0x31
	::System::Boolean ED4C35B12C4CFB37; // 0x32
	::System::Boolean F1805FB55A3FD71B; // 0x33
	::System::UInt32 ADEF157AFD900D97; // 0x34
	::System::Int32 EDCD2B4BBE80AC92; // 0x38
	::System::Int32 ABD08212F9C60E47; // 0x3C

	::System::Void _ctor(::System::Collections::Generic::List_1<::miHoYo::HYG::Friendship::CapturedSharedMoment>* FE3FA0C289533B74, ::System::Action* BD03FD58C417D71E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Friendship::CapturedSharedMoment>*, ::System::Action*))((::PBYTE)hIl2Cpp + BF79134A7DDFE758_E1B07BF972BD7284_B2612CCD101DFAC3__CTOR_OFFSET))(this, FE3FA0C289533B74, BD03FD58C417D71E);
	}
};
