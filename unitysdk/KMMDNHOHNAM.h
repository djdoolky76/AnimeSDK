#pragma once
#include "unitysdk/unitysdk.h"

class HMJGHKBKCHC;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KMMDNHOHNAM_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x181591F0)
#define KMMDNHOHNAM_BGDFNLIHDNN_OFFSET UNITYSDK_OFFSET(0x18159130)
#define KMMDNHOHNAM_FCKDMOKHHCE_OFFSET UNITYSDK_OFFSET(0x18159510)
#define KMMDNHOHNAM_HHGDBFIPPEJ_OFFSET UNITYSDK_OFFSET(0x18158F70)
#define KMMDNHOHNAM_NACFCCAKIMO_OFFSET UNITYSDK_OFFSET(0x18159190)
#define KMMDNHOHNAM_PFDDKEMOCNC_OFFSET UNITYSDK_OFFSET(0x18159570)
#define KMMDNHOHNAM__CTOR_OFFSET UNITYSDK_OFFSET(0x18158E60)

inline static constexpr unsigned int KMMDNHOHNAM_TypeDefinitionIndex = 83789;

class KMMDNHOHNAM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* MMIMMKFEBHE; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* ENMGMAIBLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* MPPFNNPGCLN; // 0x20
	::HMJGHKBKCHC* NPGOFHEGGHA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMDNHOHNAM__CTOR_OFFSET))(this);
	}

	::System::Int32 HHGDBFIPPEJ(::System::Func_2<::System::Int32, ::System::Boolean>* KLLFHKGBJLC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Func_2<::System::Int32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + KMMDNHOHNAM_HHGDBFIPPEJ_OFFSET))(this, KLLFHKGBJLC);
	}

	::System::Void BGDFNLIHDNN(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KMMDNHOHNAM_BGDFNLIHDNN_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Boolean NACFCCAKIMO(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KMMDNHOHNAM_NACFCCAKIMO_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMDNHOHNAM_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void FCKDMOKHHCE(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KMMDNHOHNAM_FCKDMOKHHCE_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void PFDDKEMOCNC(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KMMDNHOHNAM_PFDDKEMOCNC_OFFSET))(this, NPEBDKCKMOI);
	}
};
