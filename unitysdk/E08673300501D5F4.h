#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/AttachmentRule.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E08673300501D5F4_A592970476FB4451_OFFSET UNITYSDK_OFFSET(0x85B4BE0)
#define E08673300501D5F4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x85B4C20)
#define E08673300501D5F4_AF6FD5E3EAE66EA7_OFFSET UNITYSDK_OFFSET(0x85B4AF0)
#define E08673300501D5F4_B455D611723486B7_OFFSET UNITYSDK_OFFSET(0x85B4B00)
#define E08673300501D5F4_B74B49060C4E276E_OFFSET UNITYSDK_OFFSET(0x85B4C10)
#define E08673300501D5F4_B8AC7F73B03A1CB8_OFFSET UNITYSDK_OFFSET(0x85B4AE0)
#define E08673300501D5F4_B930187B00AB7C73_OFFSET UNITYSDK_OFFSET(0x85B4C00)
#define E08673300501D5F4_BA783C4D23E7B801_OFFSET UNITYSDK_OFFSET(0x85B4AD0)
#define E08673300501D5F4_E4F00E58BD61FCF4_OFFSET UNITYSDK_OFFSET(0x85B4BF0)
#define E08673300501D5F4_E71F3C3F4ADA7BDA_OFFSET UNITYSDK_OFFSET(0x85B4BC0)
#define E08673300501D5F4_E8FAC430686158A3_OFFSET UNITYSDK_OFFSET(0x85B4AC0)
#define E08673300501D5F4_EEE42F0BD9FEDE5B_OFFSET UNITYSDK_OFFSET(0x85B4B40)
#define E08673300501D5F4_F159A62CFD8DD67F_OFFSET UNITYSDK_OFFSET(0x85B4BB0)
#define E08673300501D5F4_F1E5B2AE0DF47E54_OFFSET UNITYSDK_OFFSET(0x85B4BD0)
#define E08673300501D5F4_F24AB54696311872_OFFSET UNITYSDK_OFFSET(0x85B4B50)
#define E08673300501D5F4_FC346C8722CDA983_OFFSET UNITYSDK_OFFSET(0x85B4BA0)
#define E08673300501D5F4_FD8A436B9E899DBF_OFFSET UNITYSDK_OFFSET(0x85B4B90)
#define E08673300501D5F4__CTOR_1_OFFSET UNITYSDK_OFFSET(0x85B4B60)
#define E08673300501D5F4__CTOR_OFFSET UNITYSDK_OFFSET(0x85B4B10)

inline static constexpr unsigned int E08673300501D5F4_TypeDefinitionIndex = 132;

struct alignas(8) E08673300501D5F4
{
	::miHoYo::HYG::Entities::Entity BD1AA428B9D1305A; // 0x10
	::System::String* EE3755FBD2BB0F12; // 0x20
	::miHoYo::HYG::Entities::AttachmentRule F5828408FD7B52BF; // 0x28
	::miHoYo::HYG::Entities::AttachmentRule F1AD78F5C26CE25E; // 0x29
	::miHoYo::HYG::Entities::AttachmentRule AB0FDF74996D8AB1; // 0x2A
	::miHoYo::HYG::Entities::AttachmentRule A26DFACD507FF35B; // 0x2B
	::System::Boolean E0AA2247268CDFA1; // 0x2C
	::System::Boolean F46A8CFEBA265B38; // 0x2D

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity EF161BAA3C9EB0E2, ::System::String* EEA3E2B889B6419D, ::miHoYo::HYG::Entities::AttachmentRule F6FAAC928F05BADC, ::System::Boolean E36AB0ECA7D411E7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*, ::miHoYo::HYG::Entities::AttachmentRule, ::System::Boolean))((::PBYTE)hIl2Cpp + E08673300501D5F4__CTOR_OFFSET))(this, EF161BAA3C9EB0E2, EEA3E2B889B6419D, F6FAAC928F05BADC, E36AB0ECA7D411E7);
	}

	::System::Void _ctor_1(::miHoYo::HYG::Entities::Entity EF161BAA3C9EB0E2, ::System::String* EEA3E2B889B6419D, ::miHoYo::HYG::Entities::AttachmentRule A211D4E16C041670, ::miHoYo::HYG::Entities::AttachmentRule A767FE519A053223, ::miHoYo::HYG::Entities::AttachmentRule FF6E89785AF4DB88, ::System::Boolean E36AB0ECA7D411E7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*, ::miHoYo::HYG::Entities::AttachmentRule, ::miHoYo::HYG::Entities::AttachmentRule, ::miHoYo::HYG::Entities::AttachmentRule, ::System::Boolean))((::PBYTE)hIl2Cpp + E08673300501D5F4__CTOR_1_OFFSET))(this, EF161BAA3C9EB0E2, EEA3E2B889B6419D, A211D4E16C041670, A767FE519A053223, FF6E89785AF4DB88, E36AB0ECA7D411E7);
	}

	::miHoYo::HYG::Entities::AttachmentRule E8FAC430686158A3()
	{
		return ((::miHoYo::HYG::Entities::AttachmentRule(*)(::PVOID))((::PBYTE)hIl2Cpp + E08673300501D5F4_E8FAC430686158A3_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity BA783C4D23E7B801()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + E08673300501D5F4_BA783C4D23E7B801_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::AttachmentRule B8AC7F73B03A1CB8()
	{
		return ((::miHoYo::HYG::Entities::AttachmentRule(*)(::PVOID))((::PBYTE)hIl2Cpp + E08673300501D5F4_B8AC7F73B03A1CB8_OFFSET))(this);
	}

	::System::Void AF6FD5E3EAE66EA7(::miHoYo::HYG::Entities::AttachmentRule E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AttachmentRule))((::PBYTE)hIl2Cpp + E08673300501D5F4_AF6FD5E3EAE66EA7_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B455D611723486B7(::miHoYo::HYG::Entities::AttachmentRule E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AttachmentRule))((::PBYTE)hIl2Cpp + E08673300501D5F4_B455D611723486B7_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EEE42F0BD9FEDE5B(::miHoYo::HYG::Entities::AttachmentRule E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AttachmentRule))((::PBYTE)hIl2Cpp + E08673300501D5F4_EEE42F0BD9FEDE5B_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F24AB54696311872(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E08673300501D5F4_F24AB54696311872_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FD8A436B9E899DBF(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E08673300501D5F4_FD8A436B9E899DBF_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::AttachmentRule FC346C8722CDA983()
	{
		return ((::miHoYo::HYG::Entities::AttachmentRule(*)(::PVOID))((::PBYTE)hIl2Cpp + E08673300501D5F4_FC346C8722CDA983_OFFSET))(this);
	}

	::System::Boolean F159A62CFD8DD67F()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E08673300501D5F4_F159A62CFD8DD67F_OFFSET))(this);
	}

	::System::Void E71F3C3F4ADA7BDA(::miHoYo::HYG::Entities::AttachmentRule E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AttachmentRule))((::PBYTE)hIl2Cpp + E08673300501D5F4_E71F3C3F4ADA7BDA_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F1E5B2AE0DF47E54(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E08673300501D5F4_F1E5B2AE0DF47E54_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A592970476FB4451(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E08673300501D5F4_A592970476FB4451_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* E4F00E58BD61FCF4()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E08673300501D5F4_E4F00E58BD61FCF4_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::AttachmentRule B930187B00AB7C73()
	{
		return ((::miHoYo::HYG::Entities::AttachmentRule(*)(::PVOID))((::PBYTE)hIl2Cpp + E08673300501D5F4_B930187B00AB7C73_OFFSET))(this);
	}

	::System::Boolean B74B49060C4E276E()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E08673300501D5F4_B74B49060C4E276E_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E08673300501D5F4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
