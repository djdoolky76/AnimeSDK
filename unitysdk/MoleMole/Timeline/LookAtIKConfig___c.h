#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Timeline { class LookAtBoneSetup; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_TIMELINE_LOOKATIKCONFIG___C_JNLPKDMAJGF_OFFSET UNITYSDK_OFFSET(0x1727C770)
#define MOLEMOLE_TIMELINE_LOOKATIKCONFIG___C_KCBGDBLIIJO_OFFSET UNITYSDK_OFFSET(0x1727C650)
#define MOLEMOLE_TIMELINE_LOOKATIKCONFIG___C_NGPEKAJFEHJ_OFFSET UNITYSDK_OFFSET(0x1727C670)
#define MOLEMOLE_TIMELINE_LOOKATIKCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1727C600)
#define MOLEMOLE_TIMELINE_LOOKATIKCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1727C640)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int LookAtIKConfig___c_TypeDefinitionIndex = 71581;

	class LookAtIKConfig___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Char, ::System::Boolean>** StaticGet___9__3_2()
		{
			return (::System::Func_2<::System::Char, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LookAtIKConfig___c_TypeDefinitionIndex)->GetStaticField(0x41D50);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LookAtIKConfig___c_TypeDefinitionIndex)->GetStaticField(0x41D58);
		}
		static ::System::Func_2<::MoleMole::Timeline::LookAtBoneSetup*, ::System::Int32>** StaticGet___9__3_1()
		{
			return (::System::Func_2<::MoleMole::Timeline::LookAtBoneSetup*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LookAtIKConfig___c_TypeDefinitionIndex)->GetStaticField(0x41D60);
		}
		static ::System::Func_2<::MoleMole::Timeline::LookAtBoneSetup*, ::System::Boolean>** StaticGet___9__3_0()
		{
			return (::System::Func_2<::MoleMole::Timeline::LookAtBoneSetup*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LookAtIKConfig___c_TypeDefinitionIndex)->GetStaticField(0x41D68);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATIKCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATIKCONFIG___C__CTOR_OFFSET))(this);
		}

		::System::Boolean KCBGDBLIIJO(::MoleMole::Timeline::LookAtBoneSetup* MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Timeline::LookAtBoneSetup*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATIKCONFIG___C_KCBGDBLIIJO_OFFSET))(this, MDIDIAOPKEI);
		}

		::System::Int32 NGPEKAJFEHJ(::MoleMole::Timeline::LookAtBoneSetup* MDIDIAOPKEI)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::Timeline::LookAtBoneSetup*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATIKCONFIG___C_NGPEKAJFEHJ_OFFSET))(this, MDIDIAOPKEI);
		}

		::System::Boolean JNLPKDMAJGF(::System::Char GOPGFMPGLAA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATIKCONFIG___C_JNLPKDMAJGF_OFFSET))(this, GOPGFMPGLAA);
		}
	};
}
