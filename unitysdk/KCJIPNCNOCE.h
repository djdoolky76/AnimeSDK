#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMFNDGHBNMA.h"

class DFOIIJGMCMN;
class GHMOOHMHMPM;
class IPEHNFEMEBO;
class JAKGIGPALOG;
class NHCIEONKHMN;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KCJIPNCNOCE_BHGOCPEOMEB_OFFSET UNITYSDK_OFFSET(0x14AC0970)
#define KCJIPNCNOCE_IILECIOBCNH_OFFSET UNITYSDK_OFFSET(0x14AC0D50)
#define KCJIPNCNOCE_LJNACHOFLBH_OFFSET UNITYSDK_OFFSET(0x14AC0B40)
#define KCJIPNCNOCE_NBMDMIPJACK_OFFSET UNITYSDK_OFFSET(0x14AC0760)
#define KCJIPNCNOCE_ODPPADIEJGD_OFFSET UNITYSDK_OFFSET(0x14AC0550)
#define KCJIPNCNOCE__CTOR_OFFSET UNITYSDK_OFFSET(0x14AC0890)

inline static constexpr unsigned int KCJIPNCNOCE_TypeDefinitionIndex = 74761;

class KCJIPNCNOCE : public ::LMFNDGHBNMA
{
public:
	::DFOIIJGMCMN* FCHGCOHPANN; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* HJFDPFGLKBG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJIPNCNOCE__CTOR_OFFSET))(this);
	}

	::System::Object* ODPPADIEJGD(::System::String* KKOGPFCJKLG, ::System::Int32 BNEMICIJFMN, ::GHMOOHMHMPM* CKIBKCOOHPF)
	{
		return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::Int32, ::GHMOOHMHMPM*))((::PBYTE)hIl2Cpp + KCJIPNCNOCE_ODPPADIEJGD_OFFSET))(this, KKOGPFCJKLG, BNEMICIJFMN, CKIBKCOOHPF);
	}

	::JAKGIGPALOG* BHGOCPEOMEB(::System::Int32 FIDJCMAMEDH)
	{
		return ((::JAKGIGPALOG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KCJIPNCNOCE_BHGOCPEOMEB_OFFSET))(this, FIDJCMAMEDH);
	}

	::IPEHNFEMEBO* NBMDMIPJACK(::System::Int32 ABNJALBKMDJ)
	{
		return ((::IPEHNFEMEBO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KCJIPNCNOCE_NBMDMIPJACK_OFFSET))(this, ABNJALBKMDJ);
	}

	::IPEHNFEMEBO* LJNACHOFLBH(::System::String* KKOGPFCJKLG, ::System::Int32 BNEMICIJFMN, ::GHMOOHMHMPM* CKIBKCOOHPF)
	{
		return ((::IPEHNFEMEBO*(*)(::PVOID, ::System::String*, ::System::Int32, ::GHMOOHMHMPM*))((::PBYTE)hIl2Cpp + KCJIPNCNOCE_LJNACHOFLBH_OFFSET))(this, KKOGPFCJKLG, BNEMICIJFMN, CKIBKCOOHPF);
	}

	::NHCIEONKHMN* IILECIOBCNH(::System::String* NEMKIJAJPDC)
	{
		return ((::NHCIEONKHMN*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KCJIPNCNOCE_IILECIOBCNH_OFFSET))(this, NEMKIJAJPDC);
	}
};
