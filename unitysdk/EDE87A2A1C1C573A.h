#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F5DCD5D793C92D4A.h"
#include "unitysdk/miHoYo/HYG/Entities/Socket.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Text::RegularExpressions { class Regex; }
namespace UnityEngine { class Transform; }

#define EDE87A2A1C1C573A_A4EDAEDD03B0E378_OFFSET UNITYSDK_OFFSET(0x8AA40B0)
#define EDE87A2A1C1C573A_B1985F7D7094604F_OFFSET UNITYSDK_OFFSET(0x8AA48A0)
#define EDE87A2A1C1C573A_B326CB72C10BD21B_OFFSET UNITYSDK_OFFSET(0x8AA46F0)
#define EDE87A2A1C1C573A_E6FC8136604FA0FA_OFFSET UNITYSDK_OFFSET(0x8AA47C0)
#define EDE87A2A1C1C573A_F107584605FFAE79_OFFSET UNITYSDK_OFFSET(0x8AA45A0)
#define EDE87A2A1C1C573A_F19192C4F31EC797_OFFSET UNITYSDK_OFFSET(0x8AA4A80)
#define EDE87A2A1C1C573A_FE99A81295310615_OFFSET UNITYSDK_OFFSET(0x8AA4B40)
#define EDE87A2A1C1C573A__CCTOR_OFFSET UNITYSDK_OFFSET(0x8AA4A30)
#define EDE87A2A1C1C573A__CTOR_OFFSET UNITYSDK_OFFSET(0x8AA4700)

inline static constexpr unsigned int EDE87A2A1C1C573A_TypeDefinitionIndex = 20373;

class EDE87A2A1C1C573A : public ::F5DCD5D793C92D4A
{
public:
	static ::System::Text::RegularExpressions::Regex** StaticGet_E95AF4CD711B86B6()
	{
		return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(EDE87A2A1C1C573A_TypeDefinitionIndex)->GetStaticField(0x71D8, 2);
	}
	::UnityEngine::Transform* ACB58DD919889A01; // 0x18
	::UnityEngine::Transform* F4332F1CD134DDF1; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::Entities::Socket>* F94639557EAA141C; // 0x28
	::UnityEngine::Transform* BC540AF61DCC47B7; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDE87A2A1C1C573A__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EDE87A2A1C1C573A__CCTOR_OFFSET))();
	}

	::System::Void A4EDAEDD03B0E378(::UnityEngine::Transform* B10462749E324DFC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + EDE87A2A1C1C573A_A4EDAEDD03B0E378_OFFSET))(this, B10462749E324DFC);
	}

	::System::Boolean F107584605FFAE79(::System::Int32 B887745925D3803A, ::miHoYo::HYG::Entities::Socket& F08C350449F3D966)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::Entities::Socket&))((::PBYTE)hIl2Cpp + EDE87A2A1C1C573A_F107584605FFAE79_OFFSET))(this, B887745925D3803A, F08C350449F3D966);
	}

	::System::Void B326CB72C10BD21B(::UnityEngine::Transform* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + EDE87A2A1C1C573A_B326CB72C10BD21B_OFFSET))(this, BB578268137759BE);
	}

	::System::Object* E6FC8136604FA0FA()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDE87A2A1C1C573A_E6FC8136604FA0FA_OFFSET))(this);
	}

	::System::Void B1985F7D7094604F(::UnityEngine::Transform* B10462749E324DFC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + EDE87A2A1C1C573A_B1985F7D7094604F_OFFSET))(this, B10462749E324DFC);
	}

	::System::Boolean F19192C4F31EC797(::System::Int32 B887745925D3803A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EDE87A2A1C1C573A_F19192C4F31EC797_OFFSET))(this, B887745925D3803A);
	}

	::System::Int32 FE99A81295310615()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDE87A2A1C1C573A_FE99A81295310615_OFFSET))(this);
	}
};
