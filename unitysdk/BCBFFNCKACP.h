#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class PEFEDLMAOCL;
namespace SimpleJSON { class JSONNode; }
namespace System { class String; }

#define BCBFFNCKACP_APEIBHDBMKB_OFFSET UNITYSDK_OFFSET(0x17DC25F0)
#define BCBFFNCKACP_CGJOOEGJKOJ_OFFSET UNITYSDK_OFFSET(0x17DC2610)
#define BCBFFNCKACP_DECMBDEKLJP_OFFSET UNITYSDK_OFFSET(0x17DC2620)
#define BCBFFNCKACP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17DBD6D0)
#define BCBFFNCKACP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17DBDC80)
#define BCBFFNCKACP_LGNAMMBJJOE_OFFSET UNITYSDK_OFFSET(0x17DC2630)
#define BCBFFNCKACP_MEBBFOOIEHG_OFFSET UNITYSDK_OFFSET(0x17DC2600)
#define BCBFFNCKACP_MPDFCEODKNP_OFFSET UNITYSDK_OFFSET(0x17DC2640)
#define BCBFFNCKACP_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x17DC28A0)
#define BCBFFNCKACP_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x17DC2750)
#define BCBFFNCKACP__CCTOR_OFFSET UNITYSDK_OFFSET(0x17DC2650)
#define BCBFFNCKACP__CTOR_OFFSET UNITYSDK_OFFSET(0x17DBD6C0)

inline static constexpr unsigned int BCBFFNCKACP_TypeDefinitionIndex = 95456;

class BCBFFNCKACP : public ::System::Object
{
public:
	static ::PEFEDLMAOCL** StaticGet_OKKGBPPBMBE()
	{
		return (::PEFEDLMAOCL**)Il2CppClass::FromTypeDefinitionIndex(BCBFFNCKACP_TypeDefinitionIndex)->GetStaticField(0x443D0);
	}
	static ::PEFEDLMAOCL** StaticGet_JJFLINHPMBH()
	{
		return (::PEFEDLMAOCL**)Il2CppClass::FromTypeDefinitionIndex(BCBFFNCKACP_TypeDefinitionIndex)->GetStaticField(0x443D8);
	}
	::System::String* _OLBHFBBGNNF_k__BackingField; // 0x10
	::System::Boolean _ICGIAMLEFBD_k__BackingField; // 0x18
	::System::Boolean _EPEJIDENHFB_k__BackingField; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBFFNCKACP__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCBFFNCKACP__CCTOR_OFFSET))();
	}

	::System::Boolean APEIBHDBMKB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBFFNCKACP_APEIBHDBMKB_OFFSET))(this);
	}

	::System::Void MEBBFOOIEHG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BCBFFNCKACP_MEBBFOOIEHG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* CGJOOEGJKOJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBFFNCKACP_CGJOOEGJKOJ_OFFSET))(this);
	}

	::System::Void DECMBDEKLJP(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BCBFFNCKACP_DECMBDEKLJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LGNAMMBJJOE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBFFNCKACP_LGNAMMBJJOE_OFFSET))(this);
	}

	::System::Void MPDFCEODKNP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BCBFFNCKACP_MPDFCEODKNP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BCBFFNCKACP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BCBFFNCKACP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + BCBFFNCKACP_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBFFNCKACP_OHDFBFPGMJK_OFFSET))(this);
	}
};
