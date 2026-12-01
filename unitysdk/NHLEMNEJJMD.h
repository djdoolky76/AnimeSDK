#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBELLEBGDHA.h"
#include "unitysdk/System/Object.h"

class BMMKEEOHAPK;
class HNKLKPDDMFO;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define NHLEMNEJJMD_AAGKNJGLDFN_OFFSET UNITYSDK_OFFSET(0x161BF8C0)
#define NHLEMNEJJMD_DFHCILFJBBA_OFFSET UNITYSDK_OFFSET(0x161BFC00)
#define NHLEMNEJJMD_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x161BFC50)
#define NHLEMNEJJMD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x161BF3A0)
#define NHLEMNEJJMD__CCTOR_OFFSET UNITYSDK_OFFSET(0x161BF300)
#define NHLEMNEJJMD__CTOR_OFFSET UNITYSDK_OFFSET(0x161BF2F0)

inline static constexpr unsigned int NHLEMNEJJMD_TypeDefinitionIndex = 81794;

class NHLEMNEJJMD : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::OBELLEBGDHA, ::System::Collections::Generic::Queue_1<::HNKLKPDDMFO*>*>** StaticGet_AONFGMLCNDI()
	{
		return (::System::Collections::Generic::Dictionary_2<::OBELLEBGDHA, ::System::Collections::Generic::Queue_1<::HNKLKPDDMFO*>*>**)Il2CppClass::FromTypeDefinitionIndex(NHLEMNEJJMD_TypeDefinitionIndex)->GetStaticField(0x4FDE0);
	}
	::BMMKEEOHAPK* FJMKJNLDGLJ; // 0x10
	::System::Int32 OMNGCBKIHNC; // 0x18

	::System::Void _ctor(::BMMKEEOHAPK* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::BMMKEEOHAPK*))((::PBYTE)hIl2Cpp + NHLEMNEJJMD__CTOR_OFFSET))(this, FJMKJNLDGLJ);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHLEMNEJJMD__CCTOR_OFFSET))();
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLEMNEJJMD_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void AAGKNJGLDFN(::HNKLKPDDMFO* BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::HNKLKPDDMFO*))((::PBYTE)hIl2Cpp + NHLEMNEJJMD_AAGKNJGLDFN_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Void DFHCILFJBBA(::System::Int32 ABJNGFFNLEK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHLEMNEJJMD_DFHCILFJBBA_OFFSET))(this, ABJNGFFNLEK);
	}

	::HNKLKPDDMFO* LKFGEHPMPCB(::OBELLEBGDHA HGLBPKGEEPK)
	{
		return ((::HNKLKPDDMFO*(*)(::PVOID, ::OBELLEBGDHA))((::PBYTE)hIl2Cpp + NHLEMNEJJMD_LKFGEHPMPCB_OFFSET))(this, HGLBPKGEEPK);
	}
};
