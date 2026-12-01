#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AKOOJPHAONA.h"

class BOCIMCEGHEF;
class LMHKCGHADMM;
class OGGKDMPGJAM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CHJKAMMIJHA_BEBBKBEHHOF_OFFSET UNITYSDK_OFFSET(0x1D6AB760)
#define CHJKAMMIJHA_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x1D6AB850)
#define CHJKAMMIJHA_GNKPOFAODGP_OFFSET UNITYSDK_OFFSET(0x1D6ABCE0)
#define CHJKAMMIJHA_NDKGCKBLDOM_OFFSET UNITYSDK_OFFSET(0x1D6ABE00)
#define CHJKAMMIJHA_NHDHCAFFOOM_OFFSET UNITYSDK_OFFSET(0x1D6ABC70)
#define CHJKAMMIJHA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6AB6B0)

inline static constexpr unsigned int CHJKAMMIJHA_TypeDefinitionIndex = 43705;

class CHJKAMMIJHA : public ::System::Object
{
public:
	::OGGKDMPGJAM* FPIJOLLCPKK; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* JMJPIBGIKDB; // 0x18
	::System::Collections::Generic::List_1<::System::UInt32>* DDGEOMCDPIO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJKAMMIJHA__CTOR_OFFSET))(this);
	}

	::System::String* BEBBKBEHHOF(::BOCIMCEGHEF* IFFOCEPENNN)
	{
		return ((::System::String*(*)(::PVOID, ::BOCIMCEGHEF*))((::PBYTE)hIl2Cpp + CHJKAMMIJHA_BEBBKBEHHOF_OFFSET))(this, IFFOCEPENNN);
	}

	::System::Void CLGJDFILACJ(::LMHKCGHADMM* DBGAICGOMAL, ::AKOOJPHAONA& PPHAKJHDIPO)
	{
		return ((::System::Void(*)(::PVOID, ::LMHKCGHADMM*, ::AKOOJPHAONA&))((::PBYTE)hIl2Cpp + CHJKAMMIJHA_CLGJDFILACJ_OFFSET))(this, DBGAICGOMAL, PPHAKJHDIPO);
	}

	::OGGKDMPGJAM* GNKPOFAODGP()
	{
		return ((::OGGKDMPGJAM*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJKAMMIJHA_GNKPOFAODGP_OFFSET))(this);
	}

	::System::Void NDKGCKBLDOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJKAMMIJHA_NDKGCKBLDOM_OFFSET))(this);
	}

	::System::Boolean NHDHCAFFOOM(::BOCIMCEGHEF* IFFOCEPENNN)
	{
		return ((::System::Boolean(*)(::PVOID, ::BOCIMCEGHEF*))((::PBYTE)hIl2Cpp + CHJKAMMIJHA_NHDHCAFFOOM_OFFSET))(this, IFFOCEPENNN);
	}
};
