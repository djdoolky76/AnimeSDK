#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BD4FAAB5FDC7C8D3;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BD984C4AFDE3DC30_B60E6160D2D66EC2_OFFSET UNITYSDK_OFFSET(0x13CBBA00)
#define BD984C4AFDE3DC30_BA80DF7D87367B2C_OFFSET UNITYSDK_OFFSET(0x13CBB570)
#define BD984C4AFDE3DC30_BF6D62343B5125B2_OFFSET UNITYSDK_OFFSET(0x13CBBA60)
#define BD984C4AFDE3DC30_EC75E99F7790B83F_OFFSET UNITYSDK_OFFSET(0x13CBB580)
#define BD984C4AFDE3DC30_F3D2B173CFDAF138_OFFSET UNITYSDK_OFFSET(0x13CBB550)
#define BD984C4AFDE3DC30_FE1DCC6013E1DB35_OFFSET UNITYSDK_OFFSET(0x13CBB7C0)
#define BD984C4AFDE3DC30__CTOR_OFFSET UNITYSDK_OFFSET(0x13CBB560)

inline static constexpr unsigned int BD984C4AFDE3DC30_TypeDefinitionIndex = 60776;

class BD984C4AFDE3DC30 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>* EF107749432EA0E7; // 0x10
	::System::String* FDA0891F27075588; // 0x18

	::System::Void _ctor(::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>* A4EC6BB9DFA89506, ::System::String* EC41218C853225A2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>*, ::System::String*))((::PBYTE)hIl2Cpp + BD984C4AFDE3DC30__CTOR_OFFSET))(this, A4EC6BB9DFA89506, EC41218C853225A2);
	}

	::System::String* F3D2B173CFDAF138(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BD984C4AFDE3DC30_F3D2B173CFDAF138_OFFSET))(this, E72BDBB74FF9E4A2);
	}

	::System::String* BA80DF7D87367B2C()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BD984C4AFDE3DC30_BA80DF7D87367B2C_OFFSET))(this);
	}

	::System::Boolean EC75E99F7790B83F(::System::Object*& E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*&))((::PBYTE)hIl2Cpp + BD984C4AFDE3DC30_EC75E99F7790B83F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::List_1<::System::String*>* FE1DCC6013E1DB35()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BD984C4AFDE3DC30_FE1DCC6013E1DB35_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>* B60E6160D2D66EC2()
	{
		return ((::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BD984C4AFDE3DC30_B60E6160D2D66EC2_OFFSET))(this);
	}

	::System::Boolean BF6D62343B5125B2(::System::String* E72BDBB74FF9E4A2, ::BD4FAAB5FDC7C8D3*& E2CEC2A6690E15E9)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::BD4FAAB5FDC7C8D3*&))((::PBYTE)hIl2Cpp + BD984C4AFDE3DC30_BF6D62343B5125B2_OFFSET))(this, E72BDBB74FF9E4A2, E2CEC2A6690E15E9);
	}
};
