#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F7C25E4FB2503CB2.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class StateTagRelationshipMapping; }

#define F30E421AC91BC30B_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xCBE7400)
#define F30E421AC91BC30B_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xCBE78C0)
#define F30E421AC91BC30B_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xCBE7650)
#define F30E421AC91BC30B_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xCBE7430)
#define F30E421AC91BC30B_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xCBE77F0)
#define F30E421AC91BC30B_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xCBE7420)
#define F30E421AC91BC30B__CCTOR_OFFSET UNITYSDK_OFFSET(0xCBE7800)
#define F30E421AC91BC30B__CTOR_OFFSET UNITYSDK_OFFSET(0xCBE7410)

inline static constexpr unsigned int F30E421AC91BC30B_TypeDefinitionIndex = 15659;

class F30E421AC91BC30B : public ::F7C25E4FB2503CB2
{
public:
	static ::miHoYo::HYG::Entities::StateTagRelationshipMapping** StaticGet_F09A6A3366ECCBFA()
	{
		return (::miHoYo::HYG::Entities::StateTagRelationshipMapping**)Il2CppClass::FromTypeDefinitionIndex(F30E421AC91BC30B_TypeDefinitionIndex)->GetStaticField(0x10098, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F30E421AC91BC30B__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F30E421AC91BC30B__CCTOR_OFFSET))();
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F30E421AC91BC30B_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F30E421AC91BC30B_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F30E421AC91BC30B_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F30E421AC91BC30B_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F30E421AC91BC30B_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F30E421AC91BC30B_EA738FEEACA41080_OFFSET))(this);
	}
};
