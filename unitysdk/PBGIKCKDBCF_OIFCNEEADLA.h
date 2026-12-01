#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EANNBELEHBF.h"
#include "unitysdk/System/Object.h"

class PBGIKCKDBCF;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PBGIKCKDBCF_OIFCNEEADLA_CJKILEOGOGE_OFFSET UNITYSDK_OFFSET(0x1440A050)
#define PBGIKCKDBCF_OIFCNEEADLA_CPNMLPBJGOJ_OFFSET UNITYSDK_OFFSET(0x14409E60)
#define PBGIKCKDBCF_OIFCNEEADLA_DOGDIGFNBOL_OFFSET UNITYSDK_OFFSET(0x14409DF0)
#define PBGIKCKDBCF_OIFCNEEADLA_IDNAOKGJKJO_OFFSET UNITYSDK_OFFSET(0x14409E80)
#define PBGIKCKDBCF_OIFCNEEADLA_LBLNNDEGLNK_OFFSET UNITYSDK_OFFSET(0x14409E10)
#define PBGIKCKDBCF_OIFCNEEADLA_MIPBGGENCKG_OFFSET UNITYSDK_OFFSET(0x14409E40)
#define PBGIKCKDBCF_OIFCNEEADLA_MMMLHODAPCB_OFFSET UNITYSDK_OFFSET(0x14409E20)
#define PBGIKCKDBCF_OIFCNEEADLA_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x14409D50)
#define PBGIKCKDBCF_OIFCNEEADLA__CTOR_OFFSET UNITYSDK_OFFSET(0x14409CB0)

inline static constexpr unsigned int PBGIKCKDBCF_OIFCNEEADLA_TypeDefinitionIndex = 56144;

class PBGIKCKDBCF_OIFCNEEADLA : public ::System::Object
{
public:
	::PBGIKCKDBCF* MGKLNFODGOK; // 0x10
	::System::String* GPHOMHMKMHK; // 0x18
	::System::String* ABLHHLODHDL; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::Il2CppArray<::System::String*>*>* IGECFIDEGIM; // 0x28
	::EANNBELEHBF AIPFMJPKGBP; // 0x30

	::System::Void _ctor(::PBGIKCKDBCF* MGKLNFODGOK)
	{
		return ((::System::Void(*)(::PVOID, ::PBGIKCKDBCF*))((::PBYTE)hIl2Cpp + PBGIKCKDBCF_OIFCNEEADLA__CTOR_OFFSET))(this, MGKLNFODGOK);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGIKCKDBCF_OIFCNEEADLA_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Func_2<::System::String*, ::System::Double>* DOGDIGFNBOL()
	{
		return ((::System::Func_2<::System::String*, ::System::Double>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGIKCKDBCF_OIFCNEEADLA_DOGDIGFNBOL_OFFSET))(this);
	}

	::PBGIKCKDBCF* LBLNNDEGLNK()
	{
		return ((::PBGIKCKDBCF*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGIKCKDBCF_OIFCNEEADLA_LBLNNDEGLNK_OFFSET))(this);
	}

	::System::Func_2<::System::String*, ::System::Double>* MMMLHODAPCB()
	{
		return ((::System::Func_2<::System::String*, ::System::Double>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGIKCKDBCF_OIFCNEEADLA_MMMLHODAPCB_OFFSET))(this);
	}

	::System::Func_2<::System::String*, ::System::String*>* MIPBGGENCKG()
	{
		return ((::System::Func_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGIKCKDBCF_OIFCNEEADLA_MIPBGGENCKG_OFFSET))(this);
	}

	::System::Func_2<::System::String*, ::System::Double>* CPNMLPBJGOJ()
	{
		return ((::System::Func_2<::System::String*, ::System::Double>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGIKCKDBCF_OIFCNEEADLA_CPNMLPBJGOJ_OFFSET))(this);
	}

	::Il2CppArray<::System::String*>* IDNAOKGJKJO(::System::String* HNKPIJBBEMN)
	{
		return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PBGIKCKDBCF_OIFCNEEADLA_IDNAOKGJKJO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Func_2<::System::String*, ::System::Double>* CJKILEOGOGE()
	{
		return ((::System::Func_2<::System::String*, ::System::Double>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGIKCKDBCF_OIFCNEEADLA_CJKILEOGOGE_OFFSET))(this);
	}
};
