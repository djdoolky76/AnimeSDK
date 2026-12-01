#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LPGMMJKJPBB.h"

class EELHODBOFNO;
namespace System { class Exception; }
namespace System { class String; }

#define PFIABOEBCAJ_BAHOBHDFJJH_OFFSET UNITYSDK_OFFSET(0x18768B40)
#define PFIABOEBCAJ_EKEALJHHPAM_OFFSET UNITYSDK_OFFSET(0x18768D40)
#define PFIABOEBCAJ_FBPCKIAIDPA_OFFSET UNITYSDK_OFFSET(0x18768D90)
#define PFIABOEBCAJ_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x18768A80)
#define PFIABOEBCAJ_OAPNBNEGMCO_OFFSET UNITYSDK_OFFSET(0x18768BD0)
#define PFIABOEBCAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x187689D0)

inline static constexpr unsigned int PFIABOEBCAJ_TypeDefinitionIndex = 56769;

class PFIABOEBCAJ : public ::LPGMMJKJPBB
{
public:
	::System::Int32 FGOCGBKCIDL; // 0x48

	::System::Void _ctor(::System::UInt32 ODKGKHIEGKP, ::System::String* PJINPOCIDOD, ::System::String* IEIMHMKLJFC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + PFIABOEBCAJ__CTOR_OFFSET))(this, ODKGKHIEGKP, PJINPOCIDOD, IEIMHMKLJFC);
	}

	::System::Void KEEAOKKEBJL(::System::Boolean COLJPCGKKPJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PFIABOEBCAJ_KEEAOKKEBJL_OFFSET))(this, COLJPCGKKPJ);
	}

	::System::Void OAPNBNEGMCO(::EELHODBOFNO* KBHDKLKEMOO, ::System::Exception* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::EELHODBOFNO*, ::System::Exception*))((::PBYTE)hIl2Cpp + PFIABOEBCAJ_OAPNBNEGMCO_OFFSET))(this, KBHDKLKEMOO, MGGDCJKMBEP);
	}

	::System::Void FBPCKIAIDPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFIABOEBCAJ_FBPCKIAIDPA_OFFSET))(this);
	}

	::System::Void EKEALJHHPAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFIABOEBCAJ_EKEALJHHPAM_OFFSET))(this);
	}

	::System::Void BAHOBHDFJJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFIABOEBCAJ_BAHOBHDFJJH_OFFSET))(this);
	}
};
