#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLGLIBDKDCO.h"

class GFLKKJKLAAH;
namespace MoleMole::HollowChessboard { class HollowEntity; }

#define LGAMILNPKNH_ABLENOAKAJL_OFFSET UNITYSDK_OFFSET(0x168FE550)
#define LGAMILNPKNH_ADGKNNEENMF_OFFSET UNITYSDK_OFFSET(0x168FE5E0)
#define LGAMILNPKNH_JMICDKENLHA_OFFSET UNITYSDK_OFFSET(0x168FE400)
#define LGAMILNPKNH_KCECEFIMPBG_OFFSET UNITYSDK_OFFSET(0x168FE440)
#define LGAMILNPKNH_KDJCHGMMAND_OFFSET UNITYSDK_OFFSET(0x168FE480)
#define LGAMILNPKNH_MONCECEJFKD_OFFSET UNITYSDK_OFFSET(0x168FE4C0)
#define LGAMILNPKNH__CTOR_OFFSET UNITYSDK_OFFSET(0x168FE3F0)

inline static constexpr unsigned int LGAMILNPKNH_TypeDefinitionIndex = 79005;

class LGAMILNPKNH : public ::KLGLIBDKDCO
{
public:
	::MoleMole::HollowChessboard::HollowEntity* HOIPDHFEIOF; // 0x20
	::GFLKKJKLAAH* KGJAEPGMONK; // 0x28

	::System::Void _ctor(::MoleMole::HollowChessboard::HollowEntity* EGDAPKDLELF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + LGAMILNPKNH__CTOR_OFFSET))(this, EGDAPKDLELF);
	}

	::System::Boolean JMICDKENLHA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LGAMILNPKNH_JMICDKENLHA_OFFSET))(this);
	}

	::System::Void KCECEFIMPBG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGAMILNPKNH_KCECEFIMPBG_OFFSET))(this);
	}

	::System::Void KDJCHGMMAND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGAMILNPKNH_KDJCHGMMAND_OFFSET))(this);
	}

	::System::Boolean MONCECEJFKD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LGAMILNPKNH_MONCECEJFKD_OFFSET))(this);
	}

	::System::Void ABLENOAKAJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGAMILNPKNH_ABLENOAKAJL_OFFSET))(this);
	}

	::System::Void ADGKNNEENMF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGAMILNPKNH_ADGKNNEENMF_OFFSET))(this);
	}
};
