#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DMBLAHGBHKF;
class HJOIIFFANLJ;
class KGGMHEAKABP;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class GAHFEIFNJIF_1;

#define OOJCBPPJJLH_IAJBNPEJHME_OFFSET UNITYSDK_OFFSET(0x1590D900)
#define OOJCBPPJJLH_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1590D830)
#define OOJCBPPJJLH_LKEINCMGLAI_OFFSET UNITYSDK_OFFSET(0x1590C760)
#define OOJCBPPJJLH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1590C7D0)
#define OOJCBPPJJLH_MLPJMJDIOBL_OFFSET UNITYSDK_OFFSET(0x1590C840)
#define OOJCBPPJJLH__CTOR_OFFSET UNITYSDK_OFFSET(0x1590C6E0)

inline static constexpr unsigned int OOJCBPPJJLH_TypeDefinitionIndex = 79096;

class OOJCBPPJJLH : public ::System::Object
{
public:
	::DMBLAHGBHKF* JPODPJDKNFJ; // 0x10
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* APKEIEDCGOF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOJCBPPJJLH__CTOR_OFFSET))(this);
	}

	::System::Void LKEINCMGLAI(::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OOJCBPPJJLH_LKEINCMGLAI_OFFSET))(this, HFNJIODCBFM);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOJCBPPJJLH_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void MLPJMJDIOBL(::KGGMHEAKABP* EPJEEFBPBCJ)
	{
		return ((::System::Void(*)(::PVOID, ::KGGMHEAKABP*))((::PBYTE)hIl2Cpp + OOJCBPPJJLH_MLPJMJDIOBL_OFFSET))(this, EPJEEFBPBCJ);
	}

	::System::Void KBMCCJFGBFI(::DMBLAHGBHKF* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::DMBLAHGBHKF*))((::PBYTE)hIl2Cpp + OOJCBPPJJLH_KBMCCJFGBFI_OFFSET))(this, OFBPAKBGPOJ);
	}

	::System::Int32 IAJBNPEJHME(::HJOIIFFANLJ* CLNKAKKJGIA, ::HJOIIFFANLJ* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::HJOIIFFANLJ*, ::HJOIIFFANLJ*))((::PBYTE)hIl2Cpp + OOJCBPPJJLH_IAJBNPEJHME_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
