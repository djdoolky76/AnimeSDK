#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Diagnostics { class DataReceivedEventArgs; }
namespace System::Diagnostics { class Process; }
namespace System::Text::RegularExpressions { class Regex; }
namespace System::Threading { class AutoResetEvent; }

#define A25144FD75BAB352_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xCEE5250)
#define A25144FD75BAB352_BBBF61E36D6F11D6_OFFSET UNITYSDK_OFFSET(0xCEE4F80)
#define A25144FD75BAB352_ECDAED8AA57122CC_OFFSET UNITYSDK_OFFSET(0xCEE5650)
#define A25144FD75BAB352_EDD5DD4D63BDC026_OFFSET UNITYSDK_OFFSET(0xCEE55B0)
#define A25144FD75BAB352_EFFC876B986D6F76_OFFSET UNITYSDK_OFFSET(0xCEE5180)
#define A25144FD75BAB352_F80CD64B03D82A7D_OFFSET UNITYSDK_OFFSET(0xCEE4D20)
#define A25144FD75BAB352_FBFE436093BA9D33_OFFSET UNITYSDK_OFFSET(0xCEE5520)
#define A25144FD75BAB352_FFB86C725ABFD310_OFFSET UNITYSDK_OFFSET(0xCEE5010)
#define A25144FD75BAB352__CTOR_OFFSET UNITYSDK_OFFSET(0xCEE5190)

inline static constexpr unsigned int A25144FD75BAB352_TypeDefinitionIndex = 16721;

class A25144FD75BAB352 : public ::System::Object
{
public:
	::System::String* A9FB215220816E35; // 0x10
	::System::Action_1<::System::Double>* AF0DD0A8FB049FDC; // 0x18
	::System::Threading::AutoResetEvent* E72808D9FB90031D; // 0x20
	::System::String* EC5AB02081FA8BE4; // 0x28
	::System::Diagnostics::Process* B88683F647CD0ECB; // 0x30
	::System::Text::RegularExpressions::Regex* EF6F40D1BAD49583; // 0x38
	::System::Text::RegularExpressions::Regex* A80C38AE449AC294; // 0x40
	::System::Boolean EEC32F8F0261A6C9; // 0x48
	::System::Byte _padding0[0x3];
	::System::Int32 E6070D99892B0AB7; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A25144FD75BAB352__CTOR_OFFSET))(this);
	}

	::System::Boolean F80CD64B03D82A7D(::System::String* FE365B8C6E97B6BF, ::System::Double& BCBDA5566795C8E4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Double&))((::PBYTE)hIl2Cpp + A25144FD75BAB352_F80CD64B03D82A7D_OFFSET))(this, FE365B8C6E97B6BF, BCBDA5566795C8E4);
	}

	::System::Void BBBF61E36D6F11D6(::System::Action_1<::System::Double>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Double>*))((::PBYTE)hIl2Cpp + A25144FD75BAB352_BBBF61E36D6F11D6_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FFB86C725ABFD310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A25144FD75BAB352_FFB86C725ABFD310_OFFSET))(this);
	}

	::System::Boolean EFFC876B986D6F76()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A25144FD75BAB352_EFFC876B986D6F76_OFFSET))(this);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A25144FD75BAB352_B973BED23CE36160_OFFSET))(this);
	}

	::System::Void FBFE436093BA9D33(::System::Action_1<::System::Double>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Double>*))((::PBYTE)hIl2Cpp + A25144FD75BAB352_FBFE436093BA9D33_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EDD5DD4D63BDC026(::System::Object* F26414C46C419C55, ::System::Diagnostics::DataReceivedEventArgs* E0AE31CDB5AC59D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Diagnostics::DataReceivedEventArgs*))((::PBYTE)hIl2Cpp + A25144FD75BAB352_EDD5DD4D63BDC026_OFFSET))(this, F26414C46C419C55, E0AE31CDB5AC59D6);
	}

	::System::String* ECDAED8AA57122CC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A25144FD75BAB352_ECDAED8AA57122CC_OFFSET))(this);
	}
};
