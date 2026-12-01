#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CGKEIPLBMLK;
class IPIPNIJKBMH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PCHKCJCKFEB_FKIIACMGILJ_OFFSET UNITYSDK_OFFSET(0x19594020)
#define PCHKCJCKFEB_HGGMNOFLPAD_OFFSET UNITYSDK_OFFSET(0x19593BD0)
#define PCHKCJCKFEB_KEGKOKFHEDE_OFFSET UNITYSDK_OFFSET(0x19593A20)
#define PCHKCJCKFEB_KKHHFGFNMNP_OFFSET UNITYSDK_OFFSET(0x19594510)
#define PCHKCJCKFEB_KMFOLOMAJPP_OFFSET UNITYSDK_OFFSET(0x19594360)
#define PCHKCJCKFEB_LLNKEKCHBBN_OFFSET UNITYSDK_OFFSET(0x19593EF0)
#define PCHKCJCKFEB__CTOR_OFFSET UNITYSDK_OFFSET(0x195939A0)

inline static constexpr unsigned int PCHKCJCKFEB_TypeDefinitionIndex = 65903;

class PCHKCJCKFEB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::IPIPNIJKBMH*>* OGINENAOMFA; // 0x10
	::CGKEIPLBMLK* IJOELOOFIII; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCHKCJCKFEB__CTOR_OFFSET))(this);
	}

	::System::Boolean KEGKOKFHEDE(::System::Single LOLBHNEMAEA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PCHKCJCKFEB_KEGKOKFHEDE_OFFSET))(this, LOLBHNEMAEA);
	}

	::System::Void HGGMNOFLPAD(::System::Single LIAKPCCGNHN, ::System::Action* AJICOLNMHCO, ::System::Int32 IOMACGLHPCE, ::System::Boolean KOMLHIMHLAC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PCHKCJCKFEB_HGGMNOFLPAD_OFFSET))(this, LIAKPCCGNHN, AJICOLNMHCO, IOMACGLHPCE, KOMLHIMHLAC);
	}

	::System::Void LLNKEKCHBBN(::System::Action_1<::System::Single>* AJICOLNMHCO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + PCHKCJCKFEB_LLNKEKCHBBN_OFFSET))(this, AJICOLNMHCO);
	}

	::System::Void FKIIACMGILJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCHKCJCKFEB_FKIIACMGILJ_OFFSET))(this);
	}

	::System::Boolean KMFOLOMAJPP(::System::Single LOLBHNEMAEA, ::System::Single BAOOIKOEBEP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PCHKCJCKFEB_KMFOLOMAJPP_OFFSET))(this, LOLBHNEMAEA, BAOOIKOEBEP);
	}

	::System::Boolean KKHHFGFNMNP(::System::Single LOLBHNEMAEA, ::System::Single BAOOIKOEBEP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PCHKCJCKFEB_KKHHFGFNMNP_OFFSET))(this, LOLBHNEMAEA, BAOOIKOEBEP);
	}
};
