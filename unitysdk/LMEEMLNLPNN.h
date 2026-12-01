#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LMEEMLNLPNN_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x12E65790)
#define LMEEMLNLPNN_OFEBCGLMLBO_1_OFFSET UNITYSDK_OFFSET(0x12E659E0)
#define LMEEMLNLPNN_OFEBCGLMLBO_OFFSET UNITYSDK_OFFSET(0x12E65820)
#define LMEEMLNLPNN_ONSTART_OFFSET UNITYSDK_OFFSET(0x12E657D0)
#define LMEEMLNLPNN__CTOR_OFFSET UNITYSDK_OFFSET(0x12E65810)

inline static constexpr unsigned int LMEEMLNLPNN_TypeDefinitionIndex = 46700;

class LMEEMLNLPNN : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEEMLNLPNN__CTOR_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEEMLNLPNN_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEEMLNLPNN_ONSTART_OFFSET))(this);
	}

	::System::Void OFEBCGLMLBO(::System::Collections::Generic::List_1<::System::UInt32>* JDPBPGNGLDP, ::System::Action* LACNGPIHBON)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Action*))((::PBYTE)hIl2Cpp + LMEEMLNLPNN_OFEBCGLMLBO_OFFSET))(this, JDPBPGNGLDP, LACNGPIHBON);
	}

	::System::Void OFEBCGLMLBO_1(::System::Int32 CPJGDLAAGGG, ::System::Action* LACNGPIHBON)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + LMEEMLNLPNN_OFEBCGLMLBO_1_OFFSET))(this, CPJGDLAAGGG, LACNGPIHBON);
	}
};
