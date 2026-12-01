#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILEFCFPOKDK.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

class EONHPAMNALL;
class IKFKHGFIHLP;
namespace FlowCanvas { class FlowNode; }
namespace FlowCanvas { class FlowOutput; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define ICAPKLFMNPP_DECNOAFPAJH_OFFSET UNITYSDK_OFFSET(0x18DE57B0)
#define ICAPKLFMNPP_HNDAEOJBBCK_OFFSET UNITYSDK_OFFSET(0x18DE64A0)
#define ICAPKLFMNPP_JJKNOKBAKEH_OFFSET UNITYSDK_OFFSET(0x18DE5D10)
#define ICAPKLFMNPP_KAJAHKDLJBE_OFFSET UNITYSDK_OFFSET(0x18DE5B90)
#define ICAPKLFMNPP_KHGDHGGKGJA_OFFSET UNITYSDK_OFFSET(0x18DE6520)
#define ICAPKLFMNPP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18DE5AC0)
#define ICAPKLFMNPP_NDJMJPIJFAL_OFFSET UNITYSDK_OFFSET(0x18DE5930)
#define ICAPKLFMNPP_NJDGJAALAKA_OFFSET UNITYSDK_OFFSET(0x18DE62C0)
#define ICAPKLFMNPP_NJICKALGMNA_OFFSET UNITYSDK_OFFSET(0x18DE52E0)
#define ICAPKLFMNPP_PPNPHEKEDFF_OFFSET UNITYSDK_OFFSET(0x18DE56C0)
#define ICAPKLFMNPP__CTOR_OFFSET UNITYSDK_OFFSET(0x18DE3810)

inline static constexpr unsigned int ICAPKLFMNPP_TypeDefinitionIndex = 47145;

class ICAPKLFMNPP : public ::System::Object
{
public:
	// static const ::System::Int32 MIDNELBFPEM = 0x78; // 0x0
	// static const ::System::Int32 APPKCGCIHDD = 0x1E; // 0x0
	::System::Collections::Generic::Queue_1<::EONHPAMNALL*>* MGBMMKBGKKJ; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* AGMDCMDNJFH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICAPKLFMNPP__CTOR_OFFSET))(this);
	}

	::System::Void NJICKALGMNA(::FlowCanvas::FlowOutput* KFDENPFLIEI, ::FlowCanvas::FlowNode* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::FlowCanvas::FlowOutput*, ::FlowCanvas::FlowNode*))((::PBYTE)hIl2Cpp + ICAPKLFMNPP_NJICKALGMNA_OFFSET))(this, KFDENPFLIEI, HJONGEBNAHE);
	}

	::System::Void NDJMJPIJFAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICAPKLFMNPP_NDJMJPIJFAL_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICAPKLFMNPP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void DECNOAFPAJH(::IKFKHGFIHLP* CCGHBCGJJJG)
	{
		return ((::System::Void(*)(::PVOID, ::IKFKHGFIHLP*))((::PBYTE)hIl2Cpp + ICAPKLFMNPP_DECNOAFPAJH_OFFSET))(this, CCGHBCGJJJG);
	}

	::System::Boolean KAJAHKDLJBE(::FlowCanvas::FlowOutput* KFDENPFLIEI, ::FlowCanvas::FlowNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlowCanvas::FlowOutput*, ::FlowCanvas::FlowNode*))((::PBYTE)hIl2Cpp + ICAPKLFMNPP_KAJAHKDLJBE_OFFSET))(this, KFDENPFLIEI, HJONGEBNAHE);
	}

	::System::Boolean PPNPHEKEDFF(::FlowCanvas::FlowOutput* KFDENPFLIEI, ::FlowCanvas::FlowNode* HJONGEBNAHE, ::System::Boolean& CEPPEDHHELG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlowCanvas::FlowOutput*, ::FlowCanvas::FlowNode*, ::System::Boolean&))((::PBYTE)hIl2Cpp + ICAPKLFMNPP_PPNPHEKEDFF_OFFSET))(this, KFDENPFLIEI, HJONGEBNAHE, CEPPEDHHELG);
	}

	::System::Void JJKNOKBAKEH(::FlowCanvas::FlowNode* HJONGEBNAHE, ::ILEFCFPOKDK NLAGHFIBEDP, ::System::Nullable_1<::System::Int32> OCHIPOLFGBG, ::System::Nullable_1<::System::Int32> CLIFAEEPJHG, ::System::String* DDPCIMDHLKG, ::System::Boolean GDDMEGCEDEJ)
	{
		return ((::System::Void(*)(::PVOID, ::FlowCanvas::FlowNode*, ::ILEFCFPOKDK, ::System::Nullable_1<::System::Int32>, ::System::Nullable_1<::System::Int32>, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + ICAPKLFMNPP_JJKNOKBAKEH_OFFSET))(this, HJONGEBNAHE, NLAGHFIBEDP, OCHIPOLFGBG, CLIFAEEPJHG, DDPCIMDHLKG, GDDMEGCEDEJ);
	}

	::System::Void NJDGJAALAKA(::FlowCanvas::FlowOutput* KFDENPFLIEI, ::FlowCanvas::FlowNode* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::FlowCanvas::FlowOutput*, ::FlowCanvas::FlowNode*))((::PBYTE)hIl2Cpp + ICAPKLFMNPP_NJDGJAALAKA_OFFSET))(this, KFDENPFLIEI, HJONGEBNAHE);
	}

	::System::Boolean HNDAEOJBBCK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ICAPKLFMNPP_HNDAEOJBBCK_OFFSET))(this);
	}

	::System::Void KHGDHGGKGJA(::FlowCanvas::FlowNode* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::FlowCanvas::FlowNode*))((::PBYTE)hIl2Cpp + ICAPKLFMNPP_KHGDHGGKGJA_OFFSET))(this, HJONGEBNAHE);
	}
};
