#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IAOOOILLOBH.h"

namespace MoleMole::MiniGame::TartarusHounds::View { class ViewEntityGame; }

#define MNODDCEOEDE_AAFKJOCFGDB_OFFSET UNITYSDK_OFFSET(0x14E047F0)
#define MNODDCEOEDE_CJFFADEDEFJ_OFFSET UNITYSDK_OFFSET(0x14E04880)
#define MNODDCEOEDE_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x14E046C0)
#define MNODDCEOEDE_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x14E04660)
#define MNODDCEOEDE_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x14E04590)
#define MNODDCEOEDE_IMDNIAGLMPH_OFFSET UNITYSDK_OFFSET(0x14E044F0)
#define MNODDCEOEDE_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x14E04750)
#define MNODDCEOEDE_LABKDLJMHDP_OFFSET UNITYSDK_OFFSET(0x14E042D0)
#define MNODDCEOEDE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E042C0)

inline static constexpr unsigned int MNODDCEOEDE_TypeDefinitionIndex = 48045;

class MNODDCEOEDE : public ::IAOOOILLOBH
{
public:
	::System::Boolean NEDHNGHNMHN; // 0x18
	::System::Byte _padding0[0x3];
	::System::Single DPFNEJJBCJD; // 0x1C

	::System::Void _ctor(::MoleMole::MiniGame::TartarusHounds::View::ViewEntityGame* EMJLAEOOPON)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MiniGame::TartarusHounds::View::ViewEntityGame*))((::PBYTE)hIl2Cpp + MNODDCEOEDE__CTOR_OFFSET))(this, EMJLAEOOPON);
	}

	::System::Void LABKDLJMHDP(::System::Int32 BLGEKFNHHML)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MNODDCEOEDE_LABKDLJMHDP_OFFSET))(this, BLGEKFNHHML);
	}

	::System::Void IMDNIAGLMPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNODDCEOEDE_IMDNIAGLMPH_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MNODDCEOEDE_HGIHKAMDCAO_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNODDCEOEDE_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNODDCEOEDE_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void INACFCFOCIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MNODDCEOEDE_INACFCFOCIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void AAFKJOCFGDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNODDCEOEDE_AAFKJOCFGDB_OFFSET))(this);
	}

	::System::Void CJFFADEDEFJ(::System::Int32 JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MNODDCEOEDE_CJFFADEDEFJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
