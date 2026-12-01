#pragma once
#include "unitysdk/unitysdk.h"

class CAJPOMFEFDH;
class LHBJBALOCAD;
class MBEPEBFDHGC;
class OPMMDJPFAPA_EBOMLLGPDLP;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OPMMDJPFAPA_BBNMPIPFELG_OFFSET UNITYSDK_OFFSET(0x116D3050)
#define OPMMDJPFAPA_CKLHDADACGE_OFFSET UNITYSDK_OFFSET(0x116D3150)
#define OPMMDJPFAPA_DEKJCCKBBPC_OFFSET UNITYSDK_OFFSET(0x116D32E0)
#define OPMMDJPFAPA_KGPDIDMDEPN_OFFSET UNITYSDK_OFFSET(0x116D31A0)
#define OPMMDJPFAPA_NLPMLGABBJI_OFFSET UNITYSDK_OFFSET(0x116D3780)
#define OPMMDJPFAPA_PNOKHNNNAKG_OFFSET UNITYSDK_OFFSET(0x116D3200)
#define OPMMDJPFAPA_PPOBJGEHMPL_OFFSET UNITYSDK_OFFSET(0x116D39D0)
#define OPMMDJPFAPA__CTOR_OFFSET UNITYSDK_OFFSET(0x116D2FB0)

inline static constexpr unsigned int OPMMDJPFAPA_TypeDefinitionIndex = 55352;

class OPMMDJPFAPA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* FAGJINBODLB; // 0x10
	::System::Action_1<::CAJPOMFEFDH*>* ALPHLHKGOMJ; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* OMODNGGBBCE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMMDJPFAPA__CTOR_OFFSET))(this);
	}

	::System::Void CKLHDADACGE(::System::Action_1<::CAJPOMFEFDH*>* GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::CAJPOMFEFDH*>*))((::PBYTE)hIl2Cpp + OPMMDJPFAPA_CKLHDADACGE_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void KGPDIDMDEPN(::System::UInt16 KOLBHLMKMCK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + OPMMDJPFAPA_KGPDIDMDEPN_OFFSET))(this, KOLBHLMKMCK);
	}

	::OPMMDJPFAPA_EBOMLLGPDLP* PNOKHNNNAKG(::System::UInt32 LJGEBJMNBPI)
	{
		return ((::OPMMDJPFAPA_EBOMLLGPDLP*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OPMMDJPFAPA_PNOKHNNNAKG_OFFSET))(this, LJGEBJMNBPI);
	}

	::System::Int32 DEKJCCKBBPC(::MBEPEBFDHGC* DIHIOLEMPPI)
	{
		return ((::System::Int32(*)(::PVOID, ::MBEPEBFDHGC*))((::PBYTE)hIl2Cpp + OPMMDJPFAPA_DEKJCCKBBPC_OFFSET))(this, DIHIOLEMPPI);
	}

	::System::Void NLPMLGABBJI(::CAJPOMFEFDH* PANNKJKPLEK, ::System::Int32 KCGGAMMLFKO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*, ::System::Int32))((::PBYTE)hIl2Cpp + OPMMDJPFAPA_NLPMLGABBJI_OFFSET))(this, PANNKJKPLEK, KCGGAMMLFKO);
	}

	::System::Void PPOBJGEHMPL(::System::UInt16 KOLBHLMKMCK, ::System::Action_1<::LHBJBALOCAD*>* GLOKBHBFPLB, ::System::Action_1<::LHBJBALOCAD*>* NEFDGEGNEMB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::Action_1<::LHBJBALOCAD*>*, ::System::Action_1<::LHBJBALOCAD*>*))((::PBYTE)hIl2Cpp + OPMMDJPFAPA_PPOBJGEHMPL_OFFSET))(this, KOLBHLMKMCK, GLOKBHBFPLB, NEFDGEGNEMB);
	}

	::System::Void BBNMPIPFELG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMMDJPFAPA_BBNMPIPFELG_OFFSET))(this);
	}
};
