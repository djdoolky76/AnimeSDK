#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BGPHEALFGLP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1B55E350)
#define BGPHEALFGLP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1B55E0F0)
#define BGPHEALFGLP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1B55E250)
#define BGPHEALFGLP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1B55DFE0)
#define BGPHEALFGLP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B55E140)
#define BGPHEALFGLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1B55E1C0)

inline static constexpr unsigned int BGPHEALFGLP_TypeDefinitionIndex = 61019;

class BGPHEALFGLP : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x29; // 0x0
	::System::Action_1<::System::Boolean>* KCHKGNGMBNJ; // 0x48
	::System::String* AAMGKDPAECO; // 0x50
	::System::Collections::Generic::List_1<::System::Tuple_2<::System::Single, ::System::Single>*>* ENNAJHMDLOL; // 0x58
	::System::Action* FBOBPCBMJCP; // 0x60
	::UnityEngine::Vector3 DFAGPDKEHCL; // 0x68
	::System::Single JGPHKBNCGKP; // 0x74
	::System::Single MCPPIJPLBOF; // 0x78
	::System::Single JFKDAPJOAFI; // 0x7C
	::System::Boolean MNEELNCGCMA; // 0x80
	::System::Byte _padding0[0x3];
	::System::Single MAMKPONGHEA; // 0x84
	::System::Single JHGDABBDHCO; // 0x88
	::System::Single CBKBJAPGOFP; // 0x8C
	::UnityEngine::Vector3 PJDMJBNKBEF; // 0x90
	::System::Single CEMDOFAJENH; // 0x9C
	::UnityEngine::Vector3 OOELNNJDHAL; // 0xA0
	::System::Single NAAOANLLMJC; // 0xAC
	::System::Single DJFGHENEPGI; // 0xB0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BGPHEALFGLP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPHEALFGLP__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPHEALFGLP_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPHEALFGLP_GETCLASSID_OFFSET))(this);
	}

	static ::BGPHEALFGLP* GNKOMIEMKDG()
	{
		return ((::BGPHEALFGLP*(*)())((::PBYTE)hIl2Cpp + BGPHEALFGLP_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPHEALFGLP_DIOHMLKHOHL_OFFSET))(this);
	}
};
