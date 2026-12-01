#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HCEJDECIDDM_FDJLDKDCLMM;
namespace MoleMole::Level { class LevelConfig; }

#define HCEJDECIDDM_FOCOPFCCMBD_IDKJLNPGFHN_OFFSET UNITYSDK_OFFSET(0x1173F820)
#define HCEJDECIDDM_FOCOPFCCMBD__CTOR_OFFSET UNITYSDK_OFFSET(0x1173F810)

inline static constexpr unsigned int HCEJDECIDDM_FOCOPFCCMBD_TypeDefinitionIndex = 53271;

class HCEJDECIDDM_FOCOPFCCMBD : public ::System::Object
{
public:
	::MoleMole::Level::LevelConfig* KLKNBHAAJOA; // 0x10
	::HCEJDECIDDM_FDJLDKDCLMM* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEJDECIDDM_FOCOPFCCMBD__CTOR_OFFSET))(this);
	}

	::System::Void IDKJLNPGFHN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEJDECIDDM_FOCOPFCCMBD_IDKJLNPGFHN_OFFSET))(this);
	}
};
