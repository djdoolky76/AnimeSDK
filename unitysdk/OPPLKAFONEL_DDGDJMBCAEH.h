#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

class DHGPCCNFHKI;
class OPPLKAFONEL_FHJJGBFKHJG;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OPPLKAFONEL_DDGDJMBCAEH_ADDFJKKHLOK_OFFSET UNITYSDK_OFFSET(0x15E333E0)
#define OPPLKAFONEL_DDGDJMBCAEH_BKKEDHPNBNO_OFFSET UNITYSDK_OFFSET(0x15E33440)
#define OPPLKAFONEL_DDGDJMBCAEH_FGEMNABGECJ_OFFSET UNITYSDK_OFFSET(0x15E33470)
#define OPPLKAFONEL_DDGDJMBCAEH__CTOR_OFFSET UNITYSDK_OFFSET(0x15E333D0)

inline static constexpr unsigned int OPPLKAFONEL_DDGDJMBCAEH_TypeDefinitionIndex = 69495;

class OPPLKAFONEL_DDGDJMBCAEH : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle LKDIDJJKFPP; // 0x10
	::OPPLKAFONEL_FHJJGBFKHJG* BIDIEIDDFFK; // 0x20
	::DHGPCCNFHKI* IIEGMDGCHEN; // 0x28
	::System::Int32 OOJJAPECILO; // 0x30
	::System::Boolean MCNMDBEJJKP; // 0x34
	::System::Boolean LNNCGCGIPKM; // 0x35

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPLKAFONEL_DDGDJMBCAEH__CTOR_OFFSET))(this);
	}

	::System::Boolean ADDFJKKHLOK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPLKAFONEL_DDGDJMBCAEH_ADDFJKKHLOK_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BKKEDHPNBNO()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPLKAFONEL_DDGDJMBCAEH_BKKEDHPNBNO_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* FGEMNABGECJ()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPLKAFONEL_DDGDJMBCAEH_FGEMNABGECJ_OFFSET))(this);
	}
};
