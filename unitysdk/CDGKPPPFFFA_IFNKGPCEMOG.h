#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA_ELAGAHLFPMK;
class FNNGPGNPAME;
class OFIKNGFFHBL;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define CDGKPPPFFFA_IFNKGPCEMOG_DBIOLNHCBOI_OFFSET UNITYSDK_OFFSET(0x15436550)
#define CDGKPPPFFFA_IFNKGPCEMOG_EALMEPMOBAN_OFFSET UNITYSDK_OFFSET(0x154363B0)
#define CDGKPPPFFFA_IFNKGPCEMOG_OAEILPPAMEK_OFFSET UNITYSDK_OFFSET(0x154359D0)
#define CDGKPPPFFFA_IFNKGPCEMOG_OBMFBHIHNII_OFFSET UNITYSDK_OFFSET(0x154368C0)
#define CDGKPPPFFFA_IFNKGPCEMOG__CTOR_OFFSET UNITYSDK_OFFSET(0x154359C0)

inline static constexpr unsigned int CDGKPPPFFFA_IFNKGPCEMOG_TypeDefinitionIndex = 48988;

class CDGKPPPFFFA_IFNKGPCEMOG : public ::System::Object
{
public:
	::System::Action_2<::OFIKNGFFHBL*, ::System::Int32>* CBJGBMNMNLK; // 0x10
	::OFIKNGFFHBL* ADPPGGFDDMP; // 0x18
	::CDGKPPPFFFA_ELAGAHLFPMK* FKJKLFMLNDC; // 0x20
	::System::Action* BBECELMJMIA; // 0x28
	::System::Int32 ELONIFNOGBL; // 0x30
	::System::Int32 FCLAFGADHBA; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_IFNKGPCEMOG__CTOR_OFFSET))(this);
	}

	::System::Void OAEILPPAMEK(::FNNGPGNPAME* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_IFNKGPCEMOG_OAEILPPAMEK_OFFSET))(this, DCFGPKLKLCF);
	}

	::System::Void EALMEPMOBAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_IFNKGPCEMOG_EALMEPMOBAN_OFFSET))(this);
	}

	::System::Void DBIOLNHCBOI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_IFNKGPCEMOG_DBIOLNHCBOI_OFFSET))(this);
	}

	::System::Object* OBMFBHIHNII()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_IFNKGPCEMOG_OBMFBHIHNII_OFFSET))(this);
	}
};
