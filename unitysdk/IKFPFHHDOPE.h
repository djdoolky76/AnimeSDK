#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJFKMMHABGF.h"

class AGNNFICFOJM;
class DADFOPCECPI;
class FJAAMMDDGOD;
class FMLEKBIINPO;
class GGKJDKLKDLN;
class ILBFIPAFMGJ;
class JFBFPGELDCF;
class LDBPELKBKDN;
class NLEINBNINIB;
class PBFLKCEMNNF;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IKFPFHHDOPE_CFLCBKBMEAL_OFFSET UNITYSDK_OFFSET(0x20B4AAD0)
#define IKFPFHHDOPE_EKAIOEJIAOO_OFFSET UNITYSDK_OFFSET(0x20B4A5B0)
#define IKFPFHHDOPE_HEFOBPOOMDN_OFFSET UNITYSDK_OFFSET(0x20B4AFD0)
#define IKFPFHHDOPE__CTOR_OFFSET UNITYSDK_OFFSET(0x20B4AC00)

inline static constexpr unsigned int IKFPFHHDOPE_TypeDefinitionIndex = 99146;

class IKFPFHHDOPE : public ::KJFKMMHABGF
{
public:
	::AGNNFICFOJM* OCABEJFFIPE; // 0x40
	::ILBFIPAFMGJ* LCIJIOICGJP; // 0x48
	::PBFLKCEMNNF* KMFPPOMAINE; // 0x50
	::NLEINBNINIB* KKODEAPFKAI; // 0x58
	::LDBPELKBKDN* GJMELFAAJFH; // 0x60
	::FJAAMMDDGOD* BAAOOLJHIDJ; // 0x68
	::FMLEKBIINPO* IIMGMLMCKCJ; // 0x70
	::DADFOPCECPI* MGOCNEFHAAG; // 0x78
	::JFBFPGELDCF* EADCKMDJCNH; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKFPFHHDOPE__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GGKJDKLKDLN*>* EKAIOEJIAOO()
	{
		return ((::System::Collections::Generic::List_1<::GGKJDKLKDLN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKFPFHHDOPE_EKAIOEJIAOO_OFFSET))(this);
	}

	::System::Void CFLCBKBMEAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKFPFHHDOPE_CFLCBKBMEAL_OFFSET))(this);
	}

	::System::Void HEFOBPOOMDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKFPFHHDOPE_HEFOBPOOMDN_OFFSET))(this);
	}
};
