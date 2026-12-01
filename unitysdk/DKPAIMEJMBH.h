#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOGLIDFDKHE.h"
#include "unitysdk/OOKALNKBAAP.h"
#include "unitysdk/PMECMKJPJNA.h"
#include "unitysdk/System/Nullable_1.h"

class DFDHDLLMEMC;
class MKKPLEPPBOA;
class PBPOCLOKDPE;
namespace Nap::NapECS { class EcsEntity; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define DKPAIMEJMBH_CHGJJHJLAMB_OFFSET UNITYSDK_OFFSET(0x1462F8A0)
#define DKPAIMEJMBH_HEIELMLMEED_OFFSET UNITYSDK_OFFSET(0x1462F540)
#define DKPAIMEJMBH_IBJHHFFCDHP_OFFSET UNITYSDK_OFFSET(0x14630190)
#define DKPAIMEJMBH_JMAPGLEELFI_OFFSET UNITYSDK_OFFSET(0x1462F9C0)
#define DKPAIMEJMBH_MOHNLKNAPFK_OFFSET UNITYSDK_OFFSET(0x1462FFE0)
#define DKPAIMEJMBH_PGJHLEFLFPO_OFFSET UNITYSDK_OFFSET(0x14630290)
#define DKPAIMEJMBH_PJJMIPKFDGA_1_OFFSET UNITYSDK_OFFSET(0x1462FCA0)
#define DKPAIMEJMBH_PJJMIPKFDGA_OFFSET UNITYSDK_OFFSET(0x1462F550)
#define DKPAIMEJMBH__CTOR_OFFSET UNITYSDK_OFFSET(0x1462F4C0)

inline static constexpr unsigned int DKPAIMEJMBH_TypeDefinitionIndex = 84689;

class DKPAIMEJMBH
{
public:
	::System::Collections::Generic::Queue_1<::MKKPLEPPBOA*>* AIPLGJNPCIA; // 0x10
	::PBPOCLOKDPE* ECAHKBFOCEI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKPAIMEJMBH__CTOR_OFFSET))(this);
	}

	::System::Boolean HEIELMLMEED()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DKPAIMEJMBH_HEIELMLMEED_OFFSET))(this);
	}

	::System::Void PJJMIPKFDGA(::System::Int32 IKCGCLBNJIO, ::Il2CppArray<::PMECMKJPJNA>* HMDNGNGCOKI, ::System::String* OADGGOIJEJB, ::OOKALNKBAAP NAMFKOLHEMA, ::System::Action* BECCOIAODPA, ::System::Action* JFEMCFJJIIF, ::System::Action_1<::DFDHDLLMEMC*>* PHIANGCEOGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::PMECMKJPJNA>*, ::System::String*, ::OOKALNKBAAP, ::System::Action*, ::System::Action*, ::System::Action_1<::DFDHDLLMEMC*>*))((::PBYTE)hIl2Cpp + DKPAIMEJMBH_PJJMIPKFDGA_OFFSET))(this, IKCGCLBNJIO, HMDNGNGCOKI, OADGGOIJEJB, NAMFKOLHEMA, BECCOIAODPA, JFEMCFJJIIF, PHIANGCEOGP);
	}

	::System::Void CHGJJHJLAMB(::System::Nullable_1<::System::Boolean> JDFKDBBKJBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + DKPAIMEJMBH_CHGJJHJLAMB_OFFSET))(this, JDFKDBBKJBI);
	}

	::System::Void JMAPGLEELFI(::System::Int32 IKCGCLBNJIO, ::System::Nullable_1<::System::Boolean> JDFKDBBKJBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + DKPAIMEJMBH_JMAPGLEELFI_OFFSET))(this, IKCGCLBNJIO, JDFKDBBKJBI);
	}

	::System::Void PJJMIPKFDGA_1(::System::Int32 IKCGCLBNJIO, ::Nap::NapECS::EcsEntity* JFPABADKBLK, ::System::String* OADGGOIJEJB, ::EOGLIDFDKHE NAMFKOLHEMA, ::System::Action* BECCOIAODPA, ::System::Action* JFEMCFJJIIF, ::System::Action_1<::DFDHDLLMEMC*>* PHIANGCEOGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::Nap::NapECS::EcsEntity*, ::System::String*, ::EOGLIDFDKHE, ::System::Action*, ::System::Action*, ::System::Action_1<::DFDHDLLMEMC*>*))((::PBYTE)hIl2Cpp + DKPAIMEJMBH_PJJMIPKFDGA_1_OFFSET))(this, IKCGCLBNJIO, JFPABADKBLK, OADGGOIJEJB, NAMFKOLHEMA, BECCOIAODPA, JFEMCFJJIIF, PHIANGCEOGP);
	}

	::System::Void MOHNLKNAPFK(::System::Int32 IKCGCLBNJIO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DKPAIMEJMBH_MOHNLKNAPFK_OFFSET))(this, IKCGCLBNJIO);
	}

	::System::Int32 IBJHHFFCDHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKPAIMEJMBH_IBJHHFFCDHP_OFFSET))(this);
	}

	::System::Void PGJHLEFLFPO(::System::Nullable_1<::System::Boolean> JDFKDBBKJBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + DKPAIMEJMBH_PGJHLEFLFPO_OFFSET))(this, JDFKDBBKJBI);
	}
};
