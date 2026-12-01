#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Timeline { class LookAtBoneSetup; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_TIMELINE_LOOKATTRACK___C_CKEKJAECKFO_OFFSET UNITYSDK_OFFSET(0x1481E790)
#define MOLEMOLE_TIMELINE_LOOKATTRACK___C_DFNLEMOEAJB_OFFSET UNITYSDK_OFFSET(0x1481E7B0)
#define MOLEMOLE_TIMELINE_LOOKATTRACK___C_MMIPFEEJLOB_OFFSET UNITYSDK_OFFSET(0x1481E7D0)
#define MOLEMOLE_TIMELINE_LOOKATTRACK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1481E740)
#define MOLEMOLE_TIMELINE_LOOKATTRACK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1481E780)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int LookAtTrack___c_TypeDefinitionIndex = 46437;

	class LookAtTrack___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::MoleMole::Timeline::LookAtBoneSetup*, ::System::String*>** StaticGet___9__26_2()
		{
			return (::System::Func_2<::MoleMole::Timeline::LookAtBoneSetup*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LookAtTrack___c_TypeDefinitionIndex)->GetStaticField(0x4E1F0);
		}
		static ::System::Func_2<::MoleMole::Timeline::LookAtBoneSetup*, ::System::String*>** StaticGet___9__26_1()
		{
			return (::System::Func_2<::MoleMole::Timeline::LookAtBoneSetup*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LookAtTrack___c_TypeDefinitionIndex)->GetStaticField(0x4E1F8);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LookAtTrack___c_TypeDefinitionIndex)->GetStaticField(0x4E200);
		}
		static ::System::Func_2<::MoleMole::Timeline::LookAtBoneSetup*, ::System::Boolean>** StaticGet___9__26_0()
		{
			return (::System::Func_2<::MoleMole::Timeline::LookAtBoneSetup*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LookAtTrack___c_TypeDefinitionIndex)->GetStaticField(0x4E208);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK___C__CTOR_OFFSET))(this);
		}

		::System::String* CKEKJAECKFO(::MoleMole::Timeline::LookAtBoneSetup* MDIDIAOPKEI)
		{
			return ((::System::String*(*)(::PVOID, ::MoleMole::Timeline::LookAtBoneSetup*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK___C_CKEKJAECKFO_OFFSET))(this, MDIDIAOPKEI);
		}

		::System::String* DFNLEMOEAJB(::MoleMole::Timeline::LookAtBoneSetup* MDIDIAOPKEI)
		{
			return ((::System::String*(*)(::PVOID, ::MoleMole::Timeline::LookAtBoneSetup*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK___C_DFNLEMOEAJB_OFFSET))(this, MDIDIAOPKEI);
		}

		::System::Boolean MMIPFEEJLOB(::MoleMole::Timeline::LookAtBoneSetup* MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Timeline::LookAtBoneSetup*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK___C_MMIPFEEJLOB_OFFSET))(this, MDIDIAOPKEI);
		}
	};
}
