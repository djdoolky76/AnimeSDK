#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KNHLKKFEIBN;
namespace MoleMole { class IVideoPlayer; }
namespace System { class Action; }

#define KNHLKKFEIBN_FKFPOLMPDIN_MBNDPIHKGKN_OFFSET UNITYSDK_OFFSET(0x167F0D90)
#define KNHLKKFEIBN_FKFPOLMPDIN__CTOR_OFFSET UNITYSDK_OFFSET(0x167F0D80)

inline static constexpr unsigned int KNHLKKFEIBN_FKFPOLMPDIN_TypeDefinitionIndex = 74936;

class KNHLKKFEIBN_FKFPOLMPDIN : public ::System::Object
{
public:
	::System::Action* ODLOLNKMBLE; // 0x10
	::KNHLKKFEIBN* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_FKFPOLMPDIN__CTOR_OFFSET))(this);
	}

	::System::Void MBNDPIHKGKN(::MoleMole::IVideoPlayer* IKCOIJBEOFL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_FKFPOLMPDIN_MBNDPIHKGKN_OFFSET))(this, IKCOIJBEOFL);
	}
};
