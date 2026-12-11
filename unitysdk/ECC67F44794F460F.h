#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BD4FAAB5FDC7C8D3;
namespace System { class String; }
namespace System::Collections { class IEnumerable; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ECC67F44794F460F_AC2499AF92624C8E_OFFSET UNITYSDK_OFFSET(0x13CC3830)
#define ECC67F44794F460F_B60E6160D2D66EC2_OFFSET UNITYSDK_OFFSET(0x13CC2C10)
#define ECC67F44794F460F_BA80DF7D87367B2C_OFFSET UNITYSDK_OFFSET(0x13CC2D60)
#define ECC67F44794F460F_BF6D62343B5125B2_OFFSET UNITYSDK_OFFSET(0x13CC2C70)
#define ECC67F44794F460F_EC75E99F7790B83F_OFFSET UNITYSDK_OFFSET(0x13CC2F00)
#define ECC67F44794F460F_F3D2B173CFDAF138_OFFSET UNITYSDK_OFFSET(0x13CC2C00)
#define ECC67F44794F460F_FE1DCC6013E1DB35_OFFSET UNITYSDK_OFFSET(0x13CC2DE0)
#define ECC67F44794F460F__CTOR_OFFSET UNITYSDK_OFFSET(0x13CC3140)

inline static constexpr unsigned int ECC67F44794F460F_TypeDefinitionIndex = 60791;

class ECC67F44794F460F : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>* E3D9E59AA5A5A4BE; // 0x10

	::System::Void _ctor(::System::Collections::IEnumerable* E0C6AA9B7072EAAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::IEnumerable*))((::PBYTE)hIl2Cpp + ECC67F44794F460F__CTOR_OFFSET))(this, E0C6AA9B7072EAAA);
	}

	::System::String* F3D2B173CFDAF138(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ECC67F44794F460F_F3D2B173CFDAF138_OFFSET))(this, E72BDBB74FF9E4A2);
	}

	::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>* B60E6160D2D66EC2()
	{
		return ((::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECC67F44794F460F_B60E6160D2D66EC2_OFFSET))(this);
	}

	::System::Boolean BF6D62343B5125B2(::System::String* E72BDBB74FF9E4A2, ::BD4FAAB5FDC7C8D3*& E2CEC2A6690E15E9)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::BD4FAAB5FDC7C8D3*&))((::PBYTE)hIl2Cpp + ECC67F44794F460F_BF6D62343B5125B2_OFFSET))(this, E72BDBB74FF9E4A2, E2CEC2A6690E15E9);
	}

	::System::String* BA80DF7D87367B2C()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECC67F44794F460F_BA80DF7D87367B2C_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* FE1DCC6013E1DB35()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECC67F44794F460F_FE1DCC6013E1DB35_OFFSET))(this);
	}

	::System::Boolean EC75E99F7790B83F(::System::Object*& E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*&))((::PBYTE)hIl2Cpp + ECC67F44794F460F_EC75E99F7790B83F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>* AC2499AF92624C8E()
	{
		return ((::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECC67F44794F460F_AC2499AF92624C8E_OFFSET))(this);
	}
};
