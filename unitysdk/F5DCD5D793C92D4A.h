#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Socket.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Text::RegularExpressions { class Regex; }
namespace UnityEngine { class Transform; }

#define F5DCD5D793C92D4A_A675FFA0BCF4EE8E_OFFSET UNITYSDK_OFFSET(0xC17E8B0)
#define F5DCD5D793C92D4A_AF83A51544FF7BE3_OFFSET UNITYSDK_OFFSET(0xC17E250)
#define F5DCD5D793C92D4A_B1985F7D7094604F_OFFSET UNITYSDK_OFFSET(0xC17E1B0)
#define F5DCD5D793C92D4A_BFD593ECE495C6E0_OFFSET UNITYSDK_OFFSET(0xC17E890)
#define F5DCD5D793C92D4A_E05940AA79A2BDD9_OFFSET UNITYSDK_OFFSET(0xC17E740)
#define F5DCD5D793C92D4A__CCTOR_OFFSET UNITYSDK_OFFSET(0xC17E160)
#define F5DCD5D793C92D4A__CTOR_OFFSET UNITYSDK_OFFSET(0xC17E990)

inline static constexpr unsigned int F5DCD5D793C92D4A_TypeDefinitionIndex = 11777;

class F5DCD5D793C92D4A : public ::System::Object
{
public:
	static ::System::Text::RegularExpressions::Regex** StaticGet_E12197030640044E()
	{
		return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(F5DCD5D793C92D4A_TypeDefinitionIndex)->GetStaticField(0xEEC8, 2);
	}
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::Entities::Socket>* EF4666D34608BC7C; // 0x10

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F5DCD5D793C92D4A__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5DCD5D793C92D4A__CTOR_OFFSET))(this);
	}

	::System::Void B1985F7D7094604F(::UnityEngine::Transform* B10462749E324DFC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + F5DCD5D793C92D4A_B1985F7D7094604F_OFFSET))(this, B10462749E324DFC);
	}

	::System::Void AF83A51544FF7BE3(::UnityEngine::Transform* B10462749E324DFC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + F5DCD5D793C92D4A_AF83A51544FF7BE3_OFFSET))(this, B10462749E324DFC);
	}

	::System::Boolean E05940AA79A2BDD9(::System::Int32 A1376A5FDAD0C617, ::miHoYo::HYG::Entities::Socket& F08C350449F3D966)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::Entities::Socket&))((::PBYTE)hIl2Cpp + F5DCD5D793C92D4A_E05940AA79A2BDD9_OFFSET))(this, A1376A5FDAD0C617, F08C350449F3D966);
	}

	::System::Int32 BFD593ECE495C6E0()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F5DCD5D793C92D4A_BFD593ECE495C6E0_OFFSET))(this);
	}

	::System::Object* A675FFA0BCF4EE8E()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + F5DCD5D793C92D4A_A675FFA0BCF4EE8E_OFFSET))(this);
	}
};
