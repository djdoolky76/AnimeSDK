#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CMAMJIFCFPH;
namespace System { class Action; }
namespace System { class String; }

#define CMAMJIFCFPH_NAPIBLKDLAE_HPIDPJNGENB_OFFSET UNITYSDK_OFFSET(0x199EC7A0)
#define CMAMJIFCFPH_NAPIBLKDLAE__CTOR_OFFSET UNITYSDK_OFFSET(0x199EC790)

inline static constexpr unsigned int CMAMJIFCFPH_NAPIBLKDLAE_TypeDefinitionIndex = 82295;

class CMAMJIFCFPH_NAPIBLKDLAE : public ::System::Object
{
public:
	::System::Action* NDPDLLHHOFE; // 0x10
	::System::String* FOKMJFFKKNH; // 0x18
	::CMAMJIFCFPH* FNBOEMNMCMG; // 0x20
	::System::Action* BAEBIIDJHJJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMAMJIFCFPH_NAPIBLKDLAE__CTOR_OFFSET))(this);
	}

	::System::Void HPIDPJNGENB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMAMJIFCFPH_NAPIBLKDLAE_HPIDPJNGENB_OFFSET))(this);
	}
};
