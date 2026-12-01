#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OBNJJMDOGHM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PGACBIOKIHO_FKEMFGPBFCJ_OFFSET UNITYSDK_OFFSET(0x1B8C1060)
#define PGACBIOKIHO_FLMLDPDJGOJ_OFFSET UNITYSDK_OFFSET(0x1B8C1240)
#define PGACBIOKIHO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1B8C0FA0)
#define PGACBIOKIHO_LAGIHFHBHCC_OFFSET UNITYSDK_OFFSET(0x1B8C1360)
#define PGACBIOKIHO_LAHFLNPHLBL_OFFSET UNITYSDK_OFFSET(0x1B8C1020)
#define PGACBIOKIHO_LKIIFABCLJH_OFFSET UNITYSDK_OFFSET(0x1B8C13A0)
#define PGACBIOKIHO_MINNDIJJEGE_OFFSET UNITYSDK_OFFSET(0x1B8C11B0)
#define PGACBIOKIHO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1B8C1130)
#define PGACBIOKIHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8C0F10)

inline static constexpr unsigned int PGACBIOKIHO_TypeDefinitionIndex = 62538;

class PGACBIOKIHO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::OBNJJMDOGHM*>* ADNKEPOIGFD; // 0x10
	::System::String* IGBACIJNNMP; // 0x18
	::System::Boolean EBADOIEAEKH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGACBIOKIHO__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PGACBIOKIHO_KBMCCJFGBFI_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void LAHFLNPHLBL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGACBIOKIHO_LAHFLNPHLBL_OFFSET))(this);
	}

	::System::Void FKEMFGPBFCJ(::OBNJJMDOGHM* KFDNMPLEIOO)
	{
		return ((::System::Void(*)(::PVOID, ::OBNJJMDOGHM*))((::PBYTE)hIl2Cpp + PGACBIOKIHO_FKEMFGPBFCJ_OFFSET))(this, KFDNMPLEIOO);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGACBIOKIHO_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean MINNDIJJEGE(::OBNJJMDOGHM* HMEEADKHCAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::OBNJJMDOGHM*))((::PBYTE)hIl2Cpp + PGACBIOKIHO_MINNDIJJEGE_OFFSET))(this, HMEEADKHCAA);
	}

	::System::Boolean FLMLDPDJGOJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PGACBIOKIHO_FLMLDPDJGOJ_OFFSET))(this);
	}

	::System::Boolean LAGIHFHBHCC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PGACBIOKIHO_LAGIHFHBHCC_OFFSET))(this);
	}

	::System::Single LKIIFABCLJH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PGACBIOKIHO_LKIIFABCLJH_OFFSET))(this);
	}
};
