#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BFNAJKJCFFJ_HFANKPOJKBI;
class INBIFBBJNMN;

#define BFNAJKJCFFJ_BLDNHKIIBPN_DMOHIPKFHPO_OFFSET UNITYSDK_OFFSET(0x14004570)
#define BFNAJKJCFFJ_BLDNHKIIBPN__CTOR_OFFSET UNITYSDK_OFFSET(0x14004560)

inline static constexpr unsigned int BFNAJKJCFFJ_BLDNHKIIBPN_TypeDefinitionIndex = 75228;

class BFNAJKJCFFJ_BLDNHKIIBPN : public ::System::Object
{
public:
	::BFNAJKJCFFJ_HFANKPOJKBI* JOKIHLJDNPP; // 0x10
	::INBIFBBJNMN* ECIEGPFIDFC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_BLDNHKIIBPN__CTOR_OFFSET))(this);
	}

	::System::Void DMOHIPKFHPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_BLDNHKIIBPN_DMOHIPKFHPO_OFFSET))(this);
	}
};
