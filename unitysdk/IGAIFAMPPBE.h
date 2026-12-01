#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class PFLFELGBFNF;
namespace System { class String; }

#define IGAIFAMPPBE__CTOR_OFFSET UNITYSDK_OFFSET(0x1699DD10)

inline static constexpr unsigned int IGAIFAMPPBE_TypeDefinitionIndex = 73596;

class IGAIFAMPPBE : public ::System::Object
{
public:
	::System::String* GIAJOOIGHFF; // 0x10
	::ANBNOOBJMOD* FCHGCOHPANN; // 0x18
	::System::UInt64 CEOLGEIPNAK; // 0x20
	::System::Boolean BGBKOBFLDHA; // 0x28

	::System::Void _ctor(::PFLFELGBFNF* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::PFLFELGBFNF*))((::PBYTE)hIl2Cpp + IGAIFAMPPBE__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}
};
